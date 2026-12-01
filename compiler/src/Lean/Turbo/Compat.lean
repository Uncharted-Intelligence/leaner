/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Init.Meta.Defs

public section

namespace Lean.Turbo.Compat

/-- Lean core version string without any release/dev suffix (e.g. `"4.35.0"`). -/
def leanVersionCore : String := Lean.versionStringCore

/-- Native tactic bundles have been ABI-exercised only on Lean `4.35.0`.
Other supported Lean versions (`>= v4.33.0`) compile and run interpreted checking normally
while degrading `--native-tactics` with a warning. -/
def nativeTacticsSupported : Bool := leanVersionCore == "4.35.0"

end Lean.Turbo.Compat
