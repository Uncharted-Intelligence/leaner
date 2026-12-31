import Lean
open Lean Meta

/-!
A file compiled outside a package, as `lean FILE` compiles one and as Leaner checks a proof, reuses the
specializations that the modules it imports made, as stock Lean does (B458). Leaner specialized Lean's functions again
in such a file, as it must in a module of a package (see `stockCallableCode.lean`): the first `MetaM` definition of a
file then took 450,000 to 500,000 heartbeats to compile, against at most 140,000 in Lean v4.33.0 to v4.35.0, and ran
out of the limit below where Lean does not.
-/

set_option maxHeartbeats 300 in
def logThrice : MetaM Unit := do
  logInfo "a"; logInfo "b"; logInfo "c"
