#!/usr/bin/env python3
"""No function of Leaner's checked paths keeps a whole state object alive across a call that can change that state.

A checked run is charged the heartbeats a plain run takes, and Lean counts allocations as heartbeats. A state object
read whole (`lean_st_ref_get`) and still used after a call that is given the same reference makes that call's first
change to the state copy it: an allocation that a plain run does not make. The Lean source reads one field
(`getEnv`, `getMCtx`), but the compilers of v4.33 and v4.34 moved the projection to where the field is used, after
the call, and kept the whole object alive meanwhile: the rewrite memo across an attempt (B313), and solve_by_elim's
lemma preparation across each lemma's elaboration (B319). v4.35's compiler projects at once.

The test reads the C that the build generated (`lib/temp` of the stage), and skips a toolchain without it, such as an
installed one.
"""
from pathlib import Path
import re
import sys
import unittest

LEAN = Path(sys.argv.pop(1)).resolve() if len(sys.argv) > 1 else None
STAGE = LEAN.parent.parent if LEAN else None

# The functions to read, by the module's generated C file and a part of their names.
WATCHED = [
    ("Lean/Meta/Tactic/Simp/Rewrite.c", "tryTheoremRemembering"),
    ("Lean/Meta/Tactic/SolveByElim.c", "prepareContextLemmas"),
]

FUNCTION = re.compile(r"^(?:LEAN_EXPORT |static )?(?:lean_object\*|uint8_t|uint16_t|uint32_t|uint64_t|size_t|double|void) "
                      r"(\w+)\([^;{]*\)\{", re.M)
READ = re.compile(r"^(v\w+) = lean_st_ref_get\((v\w+)\);")
CALL = re.compile(r"(\w+)\(([^;]*)\);")
# Calls that cannot change the state behind a reference: the reference operations themselves and reference counting.
INERT = {"lean_st_ref_get", "lean_st_ref_set", "lean_st_ref_take", "lean_st_ref_swap", "lean_inc", "lean_dec",
         "lean_inc_ref", "lean_dec_ref", "lean_inc_n", "lean_ctor_get", "lean_ctor_set", "lean_ctor_release",
         "lean_mark_persistent", "lean_box", "lean_unbox"}


def functions(source):
    """Each function of a C file, by name, with its body."""
    for match in FUNCTION.finditer(source):
        i, depth = match.end(), 1
        while depth and i < len(source):
            depth += (source[i] == "{") - (source[i] == "}")
            i += 1
        yield match.group(1), source[match.end():i]


def held(body):
    """The state objects of a function body read whole and used again after a call that is given their reference:
    (variable, line of the read, callee, line of the later use)."""
    found = []
    lines = body.split("\n")
    for i, line in enumerate(lines):
        read = READ.match(line.strip())
        if not read:
            continue
        var, ref = read.groups()
        uses = [j for j in range(i + 1, len(lines)) if re.search(rf"\b{var}\b", lines[j])]
        for j in range(i + 1, uses[-1] if uses else i + 1):
            calls = [c for c in CALL.finditer(lines[j]) if c.group(1) not in INERT and re.search(rf"\b{ref}\b", c.group(2))]
            if calls:
                later = next(u for u in uses if u > j)
                found.append((var, i, calls[0].group(1), later))
                break
    return found


class HeldState(unittest.TestCase):
    def test_no_watched_function_holds_a_state_across_a_call(self):
        if STAGE is None or not (STAGE / "lib" / "temp").is_dir():
            self.skipTest("no generated C next to this lean")
        problems = []
        for module, part in WATCHED:
            path = STAGE / "lib" / "temp" / module
            self.assertTrue(path.is_file(), path)
            names = []
            for name, body in functions(path.read_text(encoding="utf-8", errors="replace")):
                if part not in name:
                    continue
                names.append(name)
                problems += [f"{module} {name}: {var} (line {i}) is held across {callee} until line {later}"
                             for var, i, callee, later in held(body)]
            self.assertTrue(names, f"no function of {module} is named after {part}")
        self.assertEqual(problems, [], "\n".join(problems))

    def test_the_scan_finds_a_held_state(self):
        # The pattern that B319's loop compiled to on v4.33: the state is read whole, its reference given to the
        # lemma's elaboration (a closure call), and its field taken only after.
        body = "\n".join([
            "v_s = lean_st_ref_get(v_ref);",
            "v_r = lean_apply_7(v_head, v_a, v_b, v_c, v_ref, v_d, lean_box(0));",
            "v_m = lean_ctor_get(v_s, 0);",
            "lean_dec(v_s);",
        ])
        self.assertEqual([(var, callee) for var, _, callee, _ in held(body)], [("v_s", "lean_apply_7")])
        fixed = "\n".join([
            "v_m = l_mctxNow___redArg(v_ref);",
            "v_r = lean_apply_7(v_head, v_a, v_b, v_c, v_ref, v_d, lean_box(0));",
        ])
        self.assertEqual(held(fixed), [])


if __name__ == "__main__":
    unittest.main()
