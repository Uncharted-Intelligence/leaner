"""upd.py KEY FILE: prefix the status cell (last ' | ' cell) of row KEY in STATE.md with FILE's text."""
import sys, pathlib
G = pathlib.Path.home() / "Library/Application Support/Joulix/leaner-goal-20261202/STATE.md"
key, text = sys.argv[1], open(sys.argv[2], encoding="utf-8").read().strip()
lines = G.read_text(encoding="utf-8").split("\n")
idx = [i for i, l in enumerate(lines) if l.startswith(f"| {key} |")]
assert len(idx) == 1, (key, idx)
cells = lines[idx[0]].split(" | ")
cells[-1] = text + " " + cells[-1]
lines[idx[0]] = " | ".join(cells)
G.write_text("\n".join(lines), encoding="utf-8")
print("ok", key)
