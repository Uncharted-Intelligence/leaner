#!/bin/bash
# Exits 0 (busy) when a gate or timed-rounds Python process runs; matches argv[0] = python only, so that shells whose
# command line merely mentions these names (and macOS pgrep's other-than-ancestor matches) do not count.
ps -axo pid=,command= | grep -E '^ *[0-9]+ [^ ]*[Pp]ython[0-9.]* .*(mac-gate|instr_rounds_env)\.py' && exit 0
exit 1
