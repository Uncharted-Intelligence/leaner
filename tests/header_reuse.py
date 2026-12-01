#!/usr/bin/env python3
"""Parsed-prefix reuse and concurrent header coalescing preserve proof validation."""
import json
from pathlib import Path
import subprocess
import tempfile
import unittest

from resident import ENV, LEAN, Resident, request


class HeaderReuseTests(unittest.TestCase):
    def server(self, prefixes=128, capacity=8, *flags):
        server = Resident("--header-cache", str(capacity), "--header-prefixes", str(prefixes), *flags)
        self.addCleanup(server.close)
        return server

    def probe(self, path):
        return f'''open Lean Elab Command
run_cmd IO.FS.withFile {json.dumps(str(path))} .append fun h => h.putStr "x"
def base : Nat := 7
'''

    def check(self, server, header, statement, command=None, ok=True):
        result = server.send(request(command or f"theorem t : {statement} := by decide",
                                     statement, header=header))
        self.assertEqual(result["ok"], ok, result)
        return result

    def test_prefixes_skip_only_identical_parsed_commands(self):
        with tempfile.TemporaryDirectory() as directory:
            for prefixes, expected in ((0, "xxx"), (1, "xxx"), (128, "x")):
                path = Path(directory) / str(prefixes)
                server = self.server(prefixes, 1)
                for n in range(3):
                    self.check(server, self.probe(path)+f"def tail : Nat := {n}", f"base + tail = {7+n}")
                self.assertEqual(path.read_text(), expected)

    def test_extending_last_command_reparses_it(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "count"
            server = self.server()
            header = self.probe(path).rstrip()
            self.check(server, header, "base = 7")
            self.check(server, header+"\n  + 1", "base = 8")
            self.check(server, header+"\n  + 1", "base = 7", ok=False)
            self.assertEqual(path.read_text(), "x")

    def test_syntax_extensions_scopes_and_diagnostics_match_uncached(self):
        common = '''open Lean Elab Command
run_cmd logWarning "shared warning"
namespace Shared
syntax "seven" : term
macro_rules | `(seven) => `(7)
def base : Nat := seven
end Shared
open Shared
'''
        headers = [common+f"def tail : Nat := {n}" for n in range(3)]
        headers += [common.replace("`(7)", "`(8)")+"def tail : Nat := 0",
                    common+"/- unfinished comment", common+"set_option debug.skipKernelTC true"]
        for flags in ((), ("--strict",)):
            old, new = self.server(0, 0, *flags), self.server(128, 8, *flags)
            for i, header in enumerate(headers):
                row = request(f"theorem t : {i} = {i} := rfl", f"{i} = {i}", header=header)
                a, b = old.send(row), new.send(row)
                for field in ("ok", "status", "errors", "warnings", "decls", "axioms", "bad_axioms", "used_sorry"):
                    self.assertEqual(a[field], b[field], (field, a, b))

    def test_failed_headers_are_not_prefix_sources(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "count"
            server = self.server()
            for n in range(2):
                self.check(server, self.probe(path)+f"def broken : Nat := True -- {n}",
                           f"base + {n} = {7+n}", ok=False)
            self.assertEqual(path.read_text(), "xx")

    def test_reset_releases_prefix_checkpoints(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "count"
            server = self.server()
            self.check(server, self.probe(path), "base = 7")
            self.assertTrue(server.send(dict(id="reset", op="reset"))["ok"])
            self.check(server, self.probe(path)+"def tail : Nat := 1", "base + tail = 8")
            self.assertEqual(path.read_text(), "xx")

    def test_kernel_replays_invalid_declarations_in_reused_prefix(self):
        header = '''open Lean Elab Command
run_cmd do
  let d : Declaration := .thmDecl {
    name := `badHeader, levelParams := [], type := Lean.mkConst ``False,
    value := Lean.mkConst ``True.intro }
  match (← Lean.getEnv).addDeclCore 0 1000 d none false with
  | .ok env => Lean.setEnv env
  | .error _ => throwError "fixture insertion failed"
'''
        server = self.server()
        for n in range(3):
            r = self.check(server, header+f"def tail : Nat := {n}", f"tail = {n}", ok=False)
            self.assertIn("kernel", str(r["errors"]))

    def test_candidate_state_cannot_enter_prefix(self):
        server = self.server()
        self.check(server, "def base : Nat := 7\n", "base = 7",
                   "def leaked : Nat := 99\ntheorem t : base = 7 := rfl")
        self.check(server, "def base : Nat := 7\ndef tail : Nat := 1", "base + tail = 8",
                   "theorem t : base + tail = 8 := by have := leaked; decide", ok=False)

    def test_parallel_singleflight_failure_and_reset(self):
        with tempfile.TemporaryDirectory() as directory:
            result = subprocess.run([LEAN, "-j4", "--run", str(Path(__file__).with_suffix(".lean")), directory],
                                    capture_output=True, text=True, env=ENV, timeout=90)
            self.assertEqual(result.returncode, 0, result.stdout+result.stderr)
            self.assertIn("header singleflight: passed", result.stdout)

    def test_pool_prefixes_and_parallel_prewarming(self):
        rows = [dict(request(f"theorem t : base + tail = {7+n} := by decide", f"base + tail = {7+n}",
                             header=f"def base : Nat := 7\ndef tail : Nat := {n}"), id=str(n))
                for n in range(24)]
        rows.append(dict(request(statement="False", header="def base : Nat := 7"), id="wrong"))
        for warm in ([], ["--warm-contexts"]):
            with tempfile.TemporaryDirectory() as scratch:
                result = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "pool", "--imports", "Lean",
                    "--jobs", "2", "--spares", "0", "--no-pin", "--scratch", scratch,
                    "--header-cache", "8", "--header-prefixes", "128", *warm],
                    input="".join(json.dumps(r)+"\n" for r in rows), capture_output=True,
                    text=True, env=ENV, timeout=90)
                self.assertEqual(result.returncode, 0, result.stderr)
                answers = [json.loads(line) for line in result.stdout.splitlines()]
                self.assertEqual(len(answers), len(rows), answers)
                self.assertEqual({r["id"]: r["ok"] for r in answers},
                                 {r["id"]: r["id"] != "wrong" for r in rows})


if __name__ == "__main__":
    unittest.main()
