import Lean.Turbo.Engine.Ffi

/-! The engine's limits as it sets them: capped where they do not fit, not taken modulo 2^64 or 2^32.
`--mem-mb 17592186044417` (2^44 + 1) gave an address-space limit of one mebibyte, of which every worker died on Linux
(B563), and `--timeout 4294967297` a one-second alarm (B550). -/
open Lean.Turbo.Engine

#guard limitBytes 1 == 1048576
#guard limitBytes 4096 == 4294967296
#guard limitBytes (2 ^ 44 - 1) == 18446744073708503040
#guard limitBytes (2 ^ 44) == 0xFFFFFFFFFFFFFFFF
#guard limitBytes (2 ^ 44 + 1) == 0xFFFFFFFFFFFFFFFF
#guard limitSecs 30 == 30
#guard limitSecs (2 ^ 32 + 1) == 0xFFFFFFFF
