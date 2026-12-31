/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Data.Json

public section

/-!
# Reading JSON that a client wrote

Lean's JSON parser reads a number's digits into one natural number, in time quadratic in their
count, and multiplies a positive exponent out: `1e400000000` takes seconds and hundreds of
megabytes, and an exponent of 2^32 or more ends the process (`Nat.pow exponent is too big` is an
internal panic, which no `try` catches). One such number, in any field of one request line, ended a
pool with every request in it, a tactic server with every state, the resident checker, or
`leaner check`.

So Leaner's readers refuse a line holding a number too large to read before Lean's parser sees it,
as they refuse a line that is not JSON: more than `maxJsonDigits` digits before the exponent, or an
exponent beyond `±maxJsonExponent`. Both are far beyond the counts, milliseconds and limits that
Leaner's protocols carry in numbers, and anything within them is cheap to read.
-/

namespace Lean.Turbo

/-- The most digits a JSON number may have before its exponent. (Python's `int` refuses to read
more than 4,300 by default.) -/
def maxJsonDigits : Nat := 10000

/-- The largest exponent, either way, that a JSON number may have. (A double's largest is 308.) -/
def maxJsonExponent : Nat := 1000

/-- Where a scan of JSON text is: inside a string (just after a backslash or not), or outside, in a number's
whole part, fraction, exponent sign or exponent digits, or between tokens. -/
private inductive Scan where
  | between | string | escaped | whole | fraction | expSign | exponent

/-- A scan's state: where it is, the digits of the current number before its exponent, the value
of its exponent (which stops at `maxJsonExponent + 1`), and what it found too large, once it has. -/
private structure ScanState where
  place : Scan := .between
  digits : Nat := 0
  exponent : Nat := 0
  tooLarge : Option String := none

/-- The scan between tokens (or after a number ends at `c`): a string or a number may begin. -/
private def scanBetween (st : ScanState) (c : Char) : ScanState :=
  if c == '"' then { st with place := .string }
  else if c.isDigit then { st with place := .whole, digits := 1 }
  else if c == '-' then { st with place := .whole, digits := 0 }
  else { st with place := .between }

private def scanDigit (st : ScanState) (place : Scan) : ScanState :=
  if st.digits + 1 > maxJsonDigits then
    { st with tooLarge := some s!"a number too large to read: more than {maxJsonDigits} digits" }
  else { st with place, digits := st.digits + 1 }

private def scanExponentDigit (st : ScanState) (c : Char) : ScanState :=
  let exponent := min (st.exponent * 10 + (c.toNat - '0'.toNat)) (maxJsonExponent + 1)
  if exponent > maxJsonExponent then
    { st with tooLarge := some s!"a number too large to read: its exponent is beyond ±{maxJsonExponent}" }
  else { st with place := .exponent, exponent }

/-- One character of the scan. Inside a string, a backslash escapes the character after it and `"`
ends it; outside strings, valid JSON has digits only in numbers. -/
private def scanChar (st : ScanState) (c : Char) : ScanState :=
  if st.tooLarge.isSome then st else
  match st.place with
  | .string => if c == '\\' then { st with place := .escaped } else if c == '"' then { st with place := .between } else st
  | .escaped => { st with place := .string }
  | .between => scanBetween st c
  | .whole =>
    if c.isDigit then scanDigit st .whole
    else if c == '.' then { st with place := .fraction }
    else if c == 'e' || c == 'E' then { st with place := .expSign, exponent := 0 }
    else scanBetween st c
  | .fraction =>
    if c.isDigit then scanDigit st .fraction
    else if c == 'e' || c == 'E' then { st with place := .expSign, exponent := 0 }
    else scanBetween st c
  | .expSign =>
    if c == '+' || c == '-' then { st with place := .exponent }
    else if c.isDigit then scanExponentDigit st c
    else scanBetween st c
  | .exponent => if c.isDigit then scanExponentDigit st c else scanBetween st c

/-- Why the JSON text `s` holds a number too large to read, if it does: one with more than
`maxJsonDigits` digits before its exponent, or with an exponent beyond `±maxJsonExponent`. Valid JSON
whose numbers are within these limits is never refused. -/
def oversizedJsonNumber? (s : String) : Option String :=
  (s.foldl scanChar {}).tooLarge

/-- `Json.parse` for text a client wrote: text holding a number too large to read
(`oversizedJsonNumber?`) is refused before Lean's parser reads it. -/
def parseJson (s : String) : Except String Json :=
  match oversizedJsonNumber? s with
  | some why => .error why
  | none => Json.parse s

/-- The budget a request gives under `key`: a natural number, also when written with a zero fraction, as
`1500.0`. An absent field or `null` gives none. Anything else is an error, not an absent field: read as absent, it
leaves the request without the limit its caller set. The engine and `leaner check` read a budget alike: `leaner
check` read `1500.0`, as Python's `json` writes a float, as no deadline of the proof's own, and reported such a
proof stopped at its deadline as one past `--deadline-ms` or `--timeout` (B579). -/
def budgetField? (j : Json) (key : String) : Except String (Option Nat) :=
  match j.getObjVal? key with
  | .error _ | .ok .null => pure none
  | .ok (.num ⟨mantissa, exponent⟩) =>
    if 0 ≤ mantissa && exponent ≤ 20 && mantissa.toNat % 10 ^ exponent == 0 then
      pure (some (mantissa.toNat / 10 ^ exponent))
    else throw s!"`{key}` must be a natural number"
  | .ok _ => throw s!"`{key}` must be a natural number"

end Lean.Turbo
