import Lean.Turbo.ParallelBlocks
/-!
A helper's report read while the helper was still writing it is refused (B604). The parent takes a report once its file
is there (`awaitReports`), and the helper wrote the file in place, so the parent could read it cut short. The proof is
the report's last part, and was decoded from whatever followed the lemmas: cut between two of its nodes, it decoded to
the last whole one, a subterm of the proof, which the block's theorem was then given, unchecked until the end.
-/
open Lean Lean.Turbo.ParallelBlocks

#eval show IO Unit from do
  let proof := mkApp2 (mkConst ``And.intro) (mkConst ``True.intro) (mkConst ``True.intro)
  let .ok bytes := Codec.encode proof | throw (IO.userError "the proof does not encode")
  let .ok body := encodeReport #[] (some (bytes, #[], #[])) | throw (IO.userError "the report does not encode")
  let report := heartbeatHeader 0 0 false ++ body
  match decodeReport report with
  | .ok r =>
    unless r.proof?.map (·.1) == some proof do throw (IO.userError "the whole report does not give back its proof")
  | .error e => throw (IO.userError s!"the whole report does not decode: {e}")
  for n in [16:report.size] do
    if let .ok r := decodeReport (report.extract 0 n) then
      throw (IO.userError s!"the report cut to {n} of its {report.size} bytes decoded, to the proof {r.proof?.map (·.1)}")
