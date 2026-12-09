"""Draft a condensed STATE.md for the end of the run: condense_state.py STATE.md OUT.md ARCHIVE_NAME [ITEM STATUS].

The full ledger is copied to ARCHIVE_NAME (in STATE.md's folder) by the caller; this writes OUT.md, a ledger that keeps
every checklist row, each cut to its first sentences (the hypothesis, and the verdict with its commits, tests and run
files), the header with one line per milestone push, the small sections as they are, and the decisions log's last
entries. Nothing is decided here: the output is a draft to read and correct by hand before it replaces STATE.md.
"""
import re
import sys
from pathlib import Path

SHA = re.compile(r"\b[0-9a-f]{8}\b")
RUN = re.compile(r"runs/[0-9]{8}T[0-9]{4}Z-[^ ,;)`|]+")
TEST = re.compile(r"`?((?:tests|compiler/tests|python/tests)/[A-Za-z0-9_./-]+|test_[a-z0-9_]+)`?")
SENT_END = re.compile(r"(?<=[.;:])\s+(?=[A-Z(*`])")


def cut(text: str, limit: int) -> str:
    """`text` cut at the last sentence end before `limit`, or at a word, with an ellipsis."""
    text = text.strip()
    if len(text) <= limit:
        return text
    best = -1
    for m in SENT_END.finditer(text):
        if m.start() <= limit:
            best = m.start()
        else:
            break
    if best >= limit // 3:
        out = text[:best]
    else:
        out = text[:limit].rsplit(" ", 1)[0]
    # Close an unbalanced bold or code span so the table cell renders.
    if out.count("**") % 2:
        out += "**"
    if out.count("`") % 2:
        out += "`"
    return out + " …"


def first_bold(status: str) -> str:
    m = re.match(r"\s*\*\*(.+?)\*\*", status)
    return m.group(1).strip() if m else ""


def evidence(status: str) -> str:
    shas = list(dict.fromkeys(SHA.findall(status)))[:4]
    runs = list(dict.fromkeys(RUN.findall(status)))[:2]
    tests = list(dict.fromkeys(m.group(1) for m in TEST.finditer(status)))[:2]
    parts = []
    if shas:
        parts.append("commits " + ", ".join(shas))
    if tests:
        parts.append("tests " + ", ".join(f"`{t}`" for t in tests))
    if runs:
        parts.append(", ".join(runs))
    return "; ".join(parts)


def condense_row(line: str, item_limit: int, status_limit: int) -> str:
    cells = line.split(" | ")
    if len(cells) < 4:
        return line
    rid = cells[0][2:].strip()
    pri = cells[1].strip()
    item = cells[2]
    status = " | ".join(cells[3:])
    if status.endswith(" |"):
        status = status[:-2]
    elif status.endswith("|"):
        status = status[:-1]
    head = first_bold(status)
    rest = status
    body = cut(rest, status_limit)
    ev = evidence(status)
    if ev and len(body) + len(ev) > status_limit + 160:
        ev = cut(ev, 160)
    tail = f" [{ev}]" if ev and ev not in body else ""
    pri = cut(pri, 60)
    return f"| {rid} | {pri} | {cut(item, item_limit)} | {body}{tail} |"


def condense_header(lines: list[str]) -> list[str]:
    out = []
    for line in lines:
        if line.startswith("- PR:") and len(line) > 2000:
            marks = re.findall(r"\*\*(Milestone[^*]*?|Phase 2 milestone push[^*]*?)\*\*", line)
            out.append("- PR: https://github.com/Uncharted-Intelligence/leaner/pull/1 (base dev), **draft**, never "
                       "merged; pushed only at milestones with an explicit refspec, `.github` unchanged, 0 CI runs "
                       "(each push's checks are in the archive). Pushes:")
            for m in marks:
                out.append(f"  - {m}")
        else:
            out.append(line)
    return out


def main() -> None:
    src, dst, archive = sys.argv[1], sys.argv[2], sys.argv[3]
    item_limit = int(sys.argv[4]) if len(sys.argv) > 4 else 150
    status_limit = int(sys.argv[5]) if len(sys.argv) > 5 else 300
    lines = Path(src).read_text(encoding="utf-8").split("\n")
    sections: list[tuple[str, list[str]]] = [("", [])]
    for line in lines:
        if line.startswith("## "):
            sections.append((line, []))
        else:
            sections[-1][1].append(line)
    out: list[str] = []
    for title, body in sections:
        if title:
            out.append(title)
        if not title:
            out.extend(condense_header(body))
        elif "checklist" in title:
            for line in body:
                if line.startswith("| ") and not line.startswith("| id ") and line.count(" | ") >= 3:
                    out.append(condense_row(line, item_limit, status_limit))
                else:
                    out.append(line)
        elif title.startswith("## Decisions log"):
            entries = [l for l in body if l.startswith("- ")]
            out.append("")
            out.append(f"The full log ({len(entries)} entries) is in `{archive}`. The last entries:")
            out.append("")
            for l in entries[-15:]:
                out.append(cut(l, 600))
            out.append("")
        else:
            out.extend(body)
    Path(dst).write_text("\n".join(out), encoding="utf-8")
    text = "\n".join(out)
    print(f"{len(text.encode()):,} bytes, {len(out)} lines")


if __name__ == "__main__":
    main()
