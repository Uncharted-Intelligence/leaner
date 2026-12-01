#!/usr/bin/env python3
"""Build an instrumented copy of a pinned finalizeImport; never edits the compiler.

Run the generated executable with MODULE and exported/server/private. Set
LEAN_SYSROOT to the chosen toolchain and LEAN_PATH to the matching Mathlib path.
Instrumentation is diagnostic; ordinary compiler timings are a separate gate.
"""
import argparse
import hashlib
import json
from pathlib import Path
import subprocess


def insert_before(source, anchor, phase):
    anchor = "\n" + anchor
    if source.count(anchor) != 1:
        raise ValueError(f"source anchor changed for {phase}")
    return source.replace(anchor, f'\n  mark "{phase}"' + anchor)


def instrument(source):
    start = source.index("def finalizeImport (")
    end = source.index("\n/--\nCreates environment object", start)
    function = source[start:end].replace("def finalizeImport (", "def finalizeImportTimed (", 1)
    opening = "    IO Environment := do\n"
    timer = '''  let timer ← IO.mkRef (← IO.monoNanosNow)
  let mark (phase : String) : IO Unit := do
    let stop ← IO.monoNanosNow
    let start ← timer.get
    IO.println <| Json.compress <| Json.mkObj [("phase", toJson phase), ("ns", toJson (stop - start))]
    timer.set (← IO.monoNanosNow)
'''
    function = function.replace(opening, opening + timer, 1)
    anchors = [
        ("  let numPrivateConsts :=", "select_module_data"),
        ("  for h : modIdx in *...moduleData.size do", "count_and_allocate_constant_maps"),
        ("  if isModule then", "private_constant_maps"),
        ("  let exts ← mkInitialExtensionStates", "public_constant_map"),
        ("  let extensions ← setImportedEntries", "initial_environment"),
        ("  -- fall back to basic data", "ordinary_extension_entries"),
        ("  let privateBase := { privateBase with", "select_server_data"),
        ("  let mut env : Environment :=", "ir_extension_entries"),
        ("  if leakEnv then", "server_extension_entries"),
        ("  if loadExts then", "initial_persistent_marking"),
        ("  return { env with importRealizationCtx?", "initialize_extensions_and_final_marking"),
    ]
    for anchor, phase in anchors:
        function = insert_before(function, anchor, phase)
    return function


def instrument_extensions(source):
    start = source.index('private partial def finalizePersistentExtensions (')
    end = source.index('\nprivate structure ImportedModule', start)
    body = source[start:end].replace('private partial def finalizePersistentExtensions (',
                                     'partial def finalizePersistentExtensionsTimed (', 1)
    replacements = [
        ('      let newState ←', '      let addStart ← IO.monoNanosNow\n      let newState ←'),
        ('      let mut env :=', '      let addNs := (← IO.monoNanosNow) - addStart\n      let mut env :='),
        ('      if extDescr.name ==', '      let initStart ← IO.monoNanosNow\n      if extDescr.name =='),
        ('      env ← ensureExtensionsArraySize env', '      let initNs := (← IO.monoNanosNow) - initStart\n      let growStart ← IO.monoNanosNow\n      env ← ensureExtensionsArraySize env\n      let growNs := (← IO.monoNanosNow) - growStart\n      let mut updateNs := 0'),
        ('        env := env.setCheckedSync', '        let updateStart ← IO.monoNanosNow\n        env := env.setCheckedSync'),
        ('        env ← updateEnvAttributes env', '        env ← updateEnvAttributes env\n        updateNs := (← IO.monoNanosNow) - updateStart'),
        ('      loop (i + 1) env', '''      IO.println <| Json.compress <| Json.mkObj [
        ("extension", toJson extDescr.name.toString), ("index", toJson i),
        ("add_imported_ns", toJson addNs), ("init_attributes_ns", toJson initNs),
        ("grow_states_ns", toJson growNs), ("update_entries_attributes_ns", toJson updateNs),
        ("new_extensions", toJson ((← persistentEnvExtensionsRef.get).size - prevSize)),
        ("new_attributes", toJson ((← getNumBuiltinAttributes) - prevAttrSize))]
      loop (i + 1) env'''),
    ]
    for anchor, replacement in replacements:
        if body.count(anchor) != 1:
            raise ValueError('Persistent-extension source anchor changed: ' + anchor)
        body = body.replace(anchor, replacement, 1)
    return body


MAIN = '''
public def main (args : List String) : IO Unit := do
  initSearchPath (← findSysroot)
  unsafe enableInitializersExecution
  let level ← match args[1]! with
    | "exported" => pure OLeanLevel.exported
    | "server" => pure OLeanLevel.server
    | "private" => pure OLeanLevel.private
    | _ => throw <| IO.userError "invalid import level"
  let imports := #[{ module := args[0]!.toName : Import }]
  withImporting do
    let (_, state) ← importModulesCore (globalLevel := level) imports |>.run
    let env ← finalizeImportTimed state imports {} (leakEnv := true) (loadExts := true) (level := level)
    IO.println <| Json.compress <| Json.mkObj [("modules", toJson env.header.moduleData.size)]
'''


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--compiler", type=Path, required=True)
    parser.add_argument("--revision", required=True)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--extensions", action="store_true", help="Also time each persistent extension initializer")
    args = parser.parse_args()
    root = Path(__file__).resolve().parents[1]
    out = args.output.resolve()
    out.mkdir(parents=True, exist_ok=True)
    revision = subprocess.check_output(["git", "rev-parse", args.revision], cwd=root, text=True).strip()
    source = subprocess.check_output(["git", "show", revision + ":compiler/src/Lean/Environment.lean"], cwd=root, text=True)
    functions = instrument(source)
    if args.extensions:
        functions = instrument_extensions(source) + functions.replace('finalizePersistentExtensions env', 'finalizePersistentExtensionsTimed env')
    text = '''/- Copyright (c) 2026 Uncharted Intelligence. Released under Apache 2.0. -/
module
import Lean
import all Lean.Environment
/-! Instrumented pinned import finalization; generated by profile-import-finalization.py. -/
open Lean
''' + functions + MAIN
    lean = out / "ImportFinalization.lean"
    lean.write_text(text)
    binary = args.compiler.resolve()
    commands = [[str(binary), "-j1", "-c", str(out/"ImportFinalization.c"), str(lean)],
                [str(binary.with_name("leanc")), "-O3", "-rdynamic", "-o", str(out/"ImportFinalization"), str(out/"ImportFinalization.c")]]
    record = dict(source_revision=revision, source_sha256=hashlib.sha256(source.encode()).hexdigest(),
                  generated_sha256=hashlib.sha256(text.encode()).hexdigest(), compiler=str(binary), commands=commands, results=[])
    for i, command in enumerate(commands):
        with (out/f"build-{i}.stdout").open("w") as stdout, (out/f"build-{i}.stderr").open("w") as stderr:
            result = subprocess.run(command, cwd=root, stdout=stdout, stderr=stderr)
        record["results"].append(result.returncode)
        (out/"build.json").write_text(json.dumps(record, indent=2)+"\n")
        if result.returncode:
            raise SystemExit(result.returncode)
    print(out/"ImportFinalization")


if __name__ == "__main__":
    main()
