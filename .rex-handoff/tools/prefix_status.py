"""prefix_status.py KEY FILE: put FILE's text (one line) at the start of the status cell (the 4th) of STATE.md's row KEY."""
import sys, pathlib
G = pathlib.Path.home() / "Library/Application Support/Joulix/leaner-goal-20261202/STATE.md"
key, text = sys.argv[1], open(sys.argv[2], encoding="utf-8").read().strip("\n")
assert "\n" not in text
lines = G.read_text(encoding="utf-8").split("\n")
idx = [i for i, l in enumerate(lines) if l.startswith(f"| {key} |")]
assert len(idx) == 1, (key, idx)
row = lines[idx[0]]
pos = -1
for _ in range(3):
    pos = row.index(" | ", pos + 1)
lines[idx[0]] = row[:pos + 3] + text + " " + row[pos + 3:]
G.write_text("\n".join(lines), encoding="utf-8")
print("ok prefix", key)
