#!/usr/bin/env python3
"""No function of Leaner's checked paths keeps a whole state object alive across a call that can change that state.

A checked run is charged the heartbeats a plain run takes, and Lean counts allocations as heartbeats. A state object
read whole (`lean_st_ref_get`) and still used after a call that is given the same reference makes that call's first
change to the state copy it: an allocation that a plain run does not make. The Lean source reads one field
(`getEnv`, `getMCtx`), but the compilers of v4.33 and v4.34 moved the projection to where the field is used, after
the call, and kept the whole object alive meanwhile: the rewrite memo across an attempt (B313), and solve_by_elim's
lemma preparation across each lemma's elaboration (B319). v4.35's compiler projects at once.

The test reads the C that the build generated (`lib/temp` of the stage), and skips a toolchain without it, such as an
installed one. It watches the functions that Leaner added or changed on these paths; upstream functions hold states
too (`seval`, Simp's `discharge?'`), as they do in `lean`. A reference that the function reaches through a field of
another object is beyond it.
"""
from pathlib import Path
import re
import sys
import unittest

LEAN = Path(sys.argv.pop(1)).resolve() if len(sys.argv) > 1 else None
STAGE = LEAN.parent.parent if LEAN else None

# The functions to read, by the module's generated C file and a part of their names.
WATCHED = [
    ("Lean/Meta/Tactic/Simp/Rewrite.c", "tryTheoremRemembering"),
    ("Lean/Meta/Tactic/SolveByElim.c", "prepareContextLemmas"),
]

FUNCTION = re.compile(r"^(?:LEAN_EXPORT |static )?(?:lean_object\*|uint8_t|uint16_t|uint32_t|uint64_t|size_t|double|void) "
                      r"(\w+)\([^;{]*\)\{", re.M)
READ = re.compile(r"^(?:lean_object\* )?(v\w+) = lean_st_ref_get\((v\w+)\);")
CALL = re.compile(r"(\w+)\(([^;]*)\);")
# A copy of a variable, and a closure given a variable to keep (`lean_closure_set(closure, index, variable)`).
COPY = re.compile(r"^(?:lean_object\* )?(v\w+) = (v\w+);$")
CAPTURE = re.compile(r"lean_closure_set\((v\w+), \d+, (v\w+)\);")
# Calls that cannot change the state behind a reference: reading it, reference counting and projections.
INERT = {"lean_st_ref_get", "lean_inc", "lean_dec", "lean_inc_ref", "lean_dec_ref", "lean_inc_n", "lean_ctor_get",
         "lean_ctor_set", "lean_ctor_release", "lean_mark_persistent", "lean_box", "lean_unbox"}
# The inline change of a state, as `modify` and `set` compile.
CHANGE = {"lean_st_ref_take", "lean_st_ref_set", "lean_st_ref_swap"}


def functions(source):
    """Each function of a C file, by name, with its body."""
    for match in FUNCTION.finditer(source):
        i, depth = match.end(), 1
        while depth and i < len(source):
            depth += (source[i] == "{") - (source[i] == "}")
            i += 1
        yield match.group(1), source[match.end():i]


def variables(text):
    return set(re.findall(r"\bv\w+\b", text))


def held(body):
    """The state objects of a function body read whole and still alive at a call that can change the state: a call
    given their reference, or a copy of it, before their last use or at it together with the state itself; an inline
    change of the state (`lean_st_ref_take`, `lean_st_ref_set`, `lean_st_ref_swap`); and a call of a closure that keeps
    the reference. (variable, line of the read, callee, line of the use at or after the call.)"""
    found = []
    lines = body.split("\n")
    for i, line in enumerate(lines):
        read = READ.match(line.strip())
        if not read:
            continue
        var, ref = read.groups()
        uses = [j for j in range(i + 1, len(lines)) if re.search(rf"\b{var}\b", lines[j])]
        if not uses:
            continue
        refs, closures = {ref}, set()
        for j in range(uses[-1] + 1):
            text = lines[j].strip()
            copy = COPY.match(text)
            if copy and copy.group(2) in refs:
                refs.add(copy.group(1))
            closures |= {c.group(1) for c in CAPTURE.finditer(text) if c.group(2) in refs}
        for j in range(i + 1, uses[-1] + 1):
            callee = None
            for call in CALL.finditer(lines[j]):
                name, given = call.group(1), variables(call.group(2))
                if name in INERT:
                    continue
                if name in CHANGE:
                    callee = name if given & refs else None
                elif name.startswith("lean_apply_") and given & closures:
                    callee = name
                # The last use itself only when the call is given the state too: it holds the state as it runs.
                elif given & refs and (j < uses[-1] or var in given):
                    callee = name
                if callee:
                    break
            if callee:
                found.append((var, i, callee, next(u for u in uses if u >= j)))
                break
    return found


class HeldState(unittest.TestCase):
    def test_no_watched_function_holds_a_state_across_a_call(self):
        if STAGE is None or not (STAGE / "lib" / "temp").is_dir():
            self.skipTest("no generated C next to this lean")
        problems = []
        for module, part in WATCHED:
            path = STAGE / "lib" / "temp" / module
            self.assertTrue(path.is_file(), path)
            names = []
            for name, body in functions(path.read_text(encoding="utf-8", errors="replace")):
                if part not in name:
                    continue
                names.append(name)
                problems += [f"{module} {name}: {var} (line {i}) is held across {callee} until line {later}"
                             for var, i, callee, later in held(body)]
            self.assertTrue(names, f"no function of {module} is named after {part}")
        self.assertEqual(problems, [], "\n".join(problems))

    def test_the_scan_finds_a_held_state(self):
        # The pattern that B319's loop compiled to on v4.33: the state is read whole, its reference given to the
        # lemma's elaboration (a closure call), and its field taken only after.
        body = "\n".join([
            "v_s = lean_st_ref_get(v_ref);",
            "v_r = lean_apply_7(v_head, v_a, v_b, v_c, v_ref, v_d, lean_box(0));",
            "v_m = lean_ctor_get(v_s, 0);",
            "lean_dec(v_s);",
        ])
        self.assertEqual([(var, callee) for var, _, callee, _ in held(body)], [("v_s", "lean_apply_7")])
        fixed = "\n".join([
            "v_m = l_mctxNow___redArg(v_ref);",
            "v_r = lean_apply_7(v_head, v_a, v_b, v_c, v_ref, v_d, lean_box(0));",
        ])
        self.assertEqual(held(fixed), [])

    def test_the_scan_finds_the_other_shapes_of_a_held_state(self):
        # Four shapes that the scan missed (review-c36 F3), as the compilers of v4.33 and v4.34 emit such code.
        shapes = {
            # The state and its reference given to one call, the state's last use: a join point or a `_lam` that a
            # loop body was split into holds the state while it changes it.
            "the state and its reference given to one call": ([
                "v_s = lean_st_ref_get(v_ref);",
                "v_r = l_loop_body___lam__0(v_s, v_head, v_ref, lean_box(0));",
            ], "l_loop_body___lam__0"),
            # `modify` or `set` between the read and the last use, which copies the held state as a call would.
            "an inline change": ([
                "v_s = lean_st_ref_get(v_ref);",
                "v_t = lean_st_ref_take(v_ref);",
                "v_u = l_update(v_t);",
                "v_x = lean_st_ref_set(v_ref, v_u);",
                "v_m = lean_ctor_get(v_s, 0);",
                "lean_dec(v_s);",
            ], "lean_st_ref_take"),
            # A closure that keeps the reference, called without it.
            "a closure that keeps the reference": ([
                "v_c = lean_alloc_closure((void*)(l_elab___lam__0), 3, 1);",
                "lean_closure_set(v_c, 0, v_ref);",
                "v_s = lean_st_ref_get(v_ref);",
                "v_r = lean_apply_2(v_c, v_a, lean_box(0));",
                "v_m = lean_ctor_get(v_s, 0);",
                "lean_dec(v_s);",
            ], "lean_apply_2"),
            # The reference through a copy of it.
            "a copy of the reference": ([
                "v_s = lean_st_ref_get(v_ref);",
                "v_ref2 = v_ref;",
                "v_r = l_elab(v_a, v_ref2, lean_box(0));",
                "v_m = lean_ctor_get(v_s, 0);",
                "lean_dec(v_s);",
            ], "l_elab"),
        }
        for shape, (lines, callee) in shapes.items():
            self.assertEqual([(var, call) for var, _, call, _ in held("\n".join(lines))], [("v_s", callee)], shape)
        # Not holds: the state let go before the call; the last use a call given the reference but not the state;
        # another reference changed; a closure that does not keep the reference.
        for lines in (["v_s = lean_st_ref_get(v_ref);", "v_m = lean_ctor_get(v_s, 0);", "lean_dec(v_s);",
                       "v_r = l_elab(v_a, v_ref, lean_box(0));"],
                      ["v_s = lean_st_ref_get(v_ref);", "v_m = lean_ctor_get(v_s, 0);",
                       "v_r = l_elab(v_m, v_ref, lean_box(0));"],
                      ["v_s = lean_st_ref_get(v_ref);", "v_t = lean_st_ref_take(v_other);",
                       "v_x = lean_st_ref_set(v_other, v_t);", "lean_dec(v_s);"],
                      ["v_c = lean_alloc_closure((void*)(l_elab___lam__0), 3, 1);", "lean_closure_set(v_c, 0, v_a);",
                       "v_s = lean_st_ref_get(v_ref);", "v_r = lean_apply_2(v_c, v_b, lean_box(0));", "lean_dec(v_s);"]):
            self.assertEqual(held("\n".join(lines)), [], lines)


if __name__ == "__main__":
    unittest.main()
