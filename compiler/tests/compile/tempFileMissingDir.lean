/-!
`IO.FS.createTempFile` and `IO.FS.createTempDir` in a `TMPDIR` that does not exist throw an error that names it.
The error had no file name, which the runtime dereferenced for `ENOENT`: the process died with SIGSEGV (Leaner,
B315). The test runs itself again with such a `TMPDIR`.
-/

def attempt (kind : String) : IO Unit := do
  try
    if kind == "file" then discard IO.FS.createTempFile else discard IO.FS.createTempDir
    IO.println s!"{kind}: created"
  catch e =>
    match e with
    | .noFileOrDirectory dir _ _ => IO.println s!"{kind}: no such file or directory: {dir}"
    | e => IO.println s!"{kind}: {e}"

def main (args : List String) : IO UInt32 := do
  match args with
  | [kind] => attempt kind; return 0
  | _ =>
    for kind in ["file", "dir"] do
      let out ← IO.Process.output {
        cmd := (← IO.appPath).toString, args := #[kind], env := #[("TMPDIR", some "/nonexistent-leaner-b315")] }
      IO.print out.stdout
      IO.println s!"{kind}: exit {out.exitCode}"
    return 0
