/-!
A spawned process gets what `fork` and `execvp` give it (`lean_io_process_spawn`): the working
directory, the inherited environment with the given changes, the program found by the `PATH` of that
environment, null streams, a session of its own, and the reports of a program or a directory that
cannot be used.

On glibc Linux the child starts without a copy of the parent's memory (`posix_spawn`). A process
that holds a large written heap then writes its pages again without a fault for each: `fork`
write-protects every one of them. Lake starts a compiler for each file this way, from a process with
many threads, where each such fault also flushes the TLB of every CPU running one of them.
-/
open IO.Process

def expect (what : String) (got expected : String) : IO Unit :=
  unless got == expected do
    throw <| .userError s!"{what}: got {repr got}, expected {repr expected}"

def shell (script : String) (args : SpawnArgs := { cmd := "sh" }) : IO String := do
  let out ← output { args with cmd := "sh", args := #["-c", script] }
  unless out.exitCode == 0 do throw <| .userError s!"{script} failed: {out.stderr}"
  return out.stdout

/-- The process's minor page faults so far, from `/proc/self/stat`. -/
def minorFaults : IO Nat := do
  let stat ← IO.FS.readFile "/proc/self/stat"
  let fields := ((stat.splitOn ") ").getLast!).splitOn " "
  return fields[7]!.toNat!

#eval show IO Unit from do
  if System.Platform.isWindows then return
  IO.FS.withTempDir fun dir => do
    expect "working directory" (← shell "pwd -P" { cmd := "sh", cwd := dir })
      s!"{← IO.FS.realPath dir}\n"
    -- The last change to a name wins, and a changed name appears once.
    expect "environment changes"
      (← shell "printf '%s|%s|%s|%s|' \"$LEAN_A\" \"${LEAN_B-unset}\" \"${LEAN_C-unset}\" \"$HOME\"; env | grep -c '^HOME='"
        { cmd := "sh", env := #[("LEAN_A", "1"), ("LEAN_B", "x"), ("LEAN_B", none), ("LEAN_C", ""),
                                ("LEAN_A", "2"), ("HOME", "/elsewhere")] })
      "2|unset||/elsewhere|1\n"
    expect "unset inherited variable" (← shell "printf '%s' \"${HOME-unset}\"" { cmd := "sh", env := #[("HOME", none)] })
      "unset"
    -- The program is looked for by the `PATH` the child gets.
    let bin := dir / "bin"
    IO.FS.createDirAll bin
    IO.FS.writeFile (bin / "lean-spawn-probe") "#!/bin/sh\necho found\n"
    IO.setAccessRights (bin / "lean-spawn-probe") { user := { read := true, write := true, execution := true } }
    let probe ← output { cmd := "lean-spawn-probe", env := #[("PATH", bin.toString)] }
    expect "program on the given PATH" probe.stdout "found\n"
    let cat ← output { cmd := "cat" }
    expect "null standard input" s!"{cat.exitCode}|{cat.stdout}" "0|"
    let missing ← output { cmd := "lean-spawn-missing-program" }
    expect "missing program" s!"{missing.exitCode}|{missing.stderr}"
      "255|could not execute external process 'lean-spawn-missing-program'\n"
    let noDir ← output { cmd := "true", cwd := dir / "missing" }
    expect "missing directory" s!"{noDir.exitCode}|{noDir.stderr}"
      s!"255|could not change directory to {dir / "missing"}\n"

/-- `heap` with one byte of each of its first `pages` pages set to `v`, in place. -/
def rewrite (heap : ByteArray) (pages : Nat) (v : UInt8) : ByteArray := Id.run do
  let mut heap := heap
  for i in [0:pages] do heap := heap.set! (i * 4096) v
  return heap

#eval show IO Unit from do
  -- Linux, whose `/proc` these checks read. (`System.Platform.isLinux` is newer than some versions Leaner supports.)
  unless (← System.FilePath.pathExists "/proc/self/stat") do return
  -- (A cleared environment crashes the child on macOS, before and after.)
  expect "cleared environment" (← shell "printf '%s|%s' \"${HOME-unset}\" \"$LEAN_A\""
      { cmd := "sh", inheritEnv := false, env := #[("LEAN_A", "kept")] })
    "unset|kept"
  -- A session leader's session is its own process ID.
  let ids := (← shell "cut -d' ' -f6 /proc/$$/stat; echo $$" { cmd := "sh", setsid := true }).splitOn "\n"
  expect "own session" ids[0]! ids[1]!
  let notOwn := (← shell "cut -d' ' -f6 /proc/$$/stat; echo $$").splitOn "\n"
  unless notOwn[0]! != notOwn[1]! do throw <| .userError "a child without setsid led its own session"
  -- With huge pages everywhere, `fork` write-protects 2 MB at a time: too few faults to tell.
  if (← IO.FS.readFile "/sys/kernel/mm/transparent_hugepage/enabled").contains "[always]" then return
  -- 64 MB written, then written again after a spawn. `fork` leaves at least one fault per folio of
  -- at most 2 MB, so 32 or more every time; a child that shares the memory leaves none. Other work on a
  -- busy machine adds some now and then (24 seen once), so the fewest of three tries counts.
  let pages := 16384
  let mut heap ← (← IO.FS.Handle.mk "/dev/zero" .read).read (pages * 4096).toUSize
  heap := rewrite heap pages 1
  let mut fewest := pages
  for round in [0:3] do
    discard <| output { cmd := "true" }
    let before ← minorFaults
    heap := rewrite heap pages (round + 2).toUInt8
    fewest := min fewest ((← minorFaults) - before)
  unless fewest < 16 do
    throw <| .userError s!"spawning write-protected the parent's memory: {fewest} faults rewriting 64 MB"
  unless heap[4096]! == 4 do throw <| .userError "the heap was not rewritten"
