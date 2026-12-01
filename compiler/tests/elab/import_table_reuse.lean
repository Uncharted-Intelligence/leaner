module
import Lean
import all Lean.Environment

/-! The table-reuse predicate in `finalizeImport` selects the same module data
for ordinary and server extension entries, including IR-only modules. -/
open Lean

example (mod : ImportedModule) (level : OLeanLevel) (data : ModuleData)
    (main : mod.mainModule? = some data)
    (same : (if mod.hasData then level == .exported || mod.importAll else mod.parts.isEmpty) = true) :
    (mod.serverData? level).getD data = data := by
  by_cases hd : mod.hasData = true
  · simp [ImportedModule.mainModule?, hd] at main
    cases level <;> simp_all [ImportedModule.serverData?]
  · have hp : mod.parts = #[] := by simpa [hd] using same
    simp [ImportedModule.serverData?, ImportedModule.getData?, hp, Option.bind]
    cases mod.publicModule? <;> rfl
