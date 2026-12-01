module
import all Lean.Turbo.Engine.Term
/-! The term wire format must carry every constant name. A hygienic name, as a macro's auxiliary declaration
has, is printed with a `_@` part that `String.toName` does not read. A term it cannot hold is refused with a
reason: a node with fields missing, and a bound variable index too large for an `Expr`, which ends the process
that makes it. -/
open Lean Lean.Turbo.Engine

public def main : IO Unit := do
  let names := [`Nat.succ, addMacroScope `Some.Module `definition 3, mkPrivateNameCore `Some.Module `hidden,
    addMacroScope `Some.Module (mkPrivateNameCore `Some.Module `aux) 12, `«dotted.part».rest, .num `match 2]
  for name in names do
    let term := mkApp (mkConst name [.param `u]) (.proj name 0 (mkConst name))
    match decodeExpr (encodeExpr term) with
    | .ok decoded => unless decoded == term do throw <| IO.userError s!"`{name}` came back as another term"
    | .error e => throw <| IO.userError s!"`{name}` does not decode: {e}"
  -- A node cut short, or a bound variable beyond what an `Expr` holds, is an error of the term.
  let refused := [("[\"bvar\"]", "no field 1"), ("[\"app\", [\"bvar\", 0]]", "no field 2"), ("[]", "no field 0"),
    ("[\"lam\", \"x\"]", "no field 2"), ("[\"lit\", \"nat\"]", "no field 2"), ("[\"bvar\", 1048575]", "too large")]
  for (text, reason) in refused do
    match (Json.parse text).bind decodeExpr with
    | .ok _ => throw <| IO.userError s!"{text} was decoded"
    | .error e => unless (e.splitOn reason).length > 1 do throw <| IO.userError s!"{text} is refused with: {e}"
  unless (decodeExpr (encodeExpr (.bvar 1048574))).toOption == some (.bvar 1048574) do
    throw <| IO.userError "the largest bound variable index does not decode"
  IO.println "PASS: the term wire format carries hygienic, private and escaped names, and refuses a malformed node"
