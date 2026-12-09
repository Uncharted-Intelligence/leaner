"""Insert lines into STATE.md: after the table row whose id is given, or before '## Runs' (decisions log)."""
import sys, pathlib
G = pathlib.Path.home() / "Library/Application Support/Joulix/leaner-goal-20261202/STATE.md"
def main():
    mode, key, text = sys.argv[1], sys.argv[2], open(sys.argv[3], encoding="utf-8").read().rstrip("\n")
    lines = G.read_text(encoding="utf-8").split("\n")
    if mode == "after-row":
        idx = [i for i, l in enumerate(lines) if l.startswith(f"| {key} |")]
        assert len(idx) == 1, (key, idx)
        lines[idx[0] + 1:idx[0] + 1] = text.split("\n")
    elif mode == "log":
        idx = [i for i, l in enumerate(lines) if l == "## Runs"]
        assert len(idx) == 1
        lines[idx[0]:idx[0]] = text.split("\n") + [""]
    elif mode == "replace-row":
        idx = [i for i, l in enumerate(lines) if l.startswith(f"| {key} |")]
        assert len(idx) == 1, (key, idx)
        lines[idx[0]] = text
    else:
        raise SystemExit("mode?")
    G.write_text("\n".join(lines), encoding="utf-8")
    print("ok", mode, key)
if __name__ == "__main__":
    main()
