#!/usr/bin/env python3
"""The documentation is true: its `leaner` examples print what it shows, and its links lead somewhere.

Every ```console block in README.md and docs/ whose commands are `$ leaner ...` on files under examples/ is run
from the repository's root; its output must match the block's, apart from the time in the summary, and with
the proofs in any order, since they are reported as their checks finish. Every relative link in the Markdown
pages of the repository, Lean's own under compiler/ and build output aside, must name a file or folder that
exists, and a `#section` one of its headings.
"""
import os
from pathlib import Path
import re
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]
LEANER = Path(sys.argv[1]).resolve().with_name("leaner") if len(sys.argv) > 1 else Path("leaner")
DOCS = [ROOT / "README.md", *sorted((ROOT / "docs").glob("*.md"))]


def markdown_pages() -> list[Path]:
    """The repository's Markdown pages: all but Lean's own (compiler/), build output (build/) and hidden folders."""
    pages = []
    for top, folders, files in os.walk(ROOT):
        here = Path(top)
        folders[:] = sorted(f for f in folders
                            if not f.startswith(".") and not (here == ROOT and f in ("compiler", "build")))
        pages += [here / f for f in sorted(files) if f.endswith(".md")]
    return pages


PAGES = markdown_pages()
LINK = re.compile(r"\]\(([^)\s]+)\)")
TIME = re.compile(r" \(\d+(\.\d+)? s\)$")


def blocks(text: str) -> list[list[str]]:
    return [block.splitlines() for block in re.findall(r"```console\n(.*?)```", text, re.S)]


def examples(lines: list[str]):
    """Each `$ leaner ...` command on examples/ in a block, with the lines it is shown to print."""
    for i, line in enumerate(lines):
        if line.startswith("$ leaner ") and " examples/" in line:
            end = next((j for j in range(i + 1, len(lines)) if lines[j].startswith("$ ")), len(lines))
            yield line[2:].split(), lines[i + 1:end]


def records(lines: list[str]) -> list[str]:
    """The report as one entry per proof, a message's indented lines kept with it, in a fixed order."""
    entries: list[str] = []
    for line in lines:
        line = TIME.sub(" (TIME)", line)
        if line.startswith("  ") and entries:
            entries[-1] += "\n" + line
        else:
            entries.append(line)
    return sorted(entries)


def anchor(heading: str) -> str:
    """GitHub's anchor for a heading: lower case, punctuation dropped, spaces as hyphens."""
    return re.sub(r"[^\w\- ]", "", heading.strip().lower()).replace(" ", "-")


def sections(page: Path) -> set[str]:
    if page.suffix != ".md" or not page.is_file():
        return set()
    return {anchor(heading) for heading in re.findall(r"^#+ (.*)$", page.read_text(), re.M)}


def broken_links(page: Path) -> list[str]:
    """The relative links of `page` to a missing file, or to a section its page does not have."""
    broken = []
    for target in LINK.findall(page.read_text()):
        if re.match(r"[a-z]+:", target):
            continue
        path, _, section = target.partition("#")
        linked = (page.parent / path).resolve() if path else page
        if not linked.exists() or (section and section not in sections(linked)):
            broken.append(target)
    return broken


def main() -> int:
    links = [f"{page.relative_to(ROOT)}: {link}" for page in PAGES for link in broken_links(page)]
    for link in links:
        print(f"broken link in {link}")
    checked = failed = len(links)
    for doc in DOCS:
        for block in blocks(doc.read_text()):
            for command, shown in examples(block):
                done = subprocess.run([str(LEANER), *command[1:]], cwd=ROOT, capture_output=True, text=True)
                checked += 1
                if records(done.stdout.splitlines()) != records(shown):
                    failed += 1
                    print(f"{doc.relative_to(ROOT)}: `{' '.join(command)}` printed\n{done.stdout}{done.stderr}")
    if checked == 0:
        print("no documented examples found")
        return 1
    print(f"{'FAIL' if failed else 'PASS'}: {checked - failed} of {checked} documented examples and links hold")
    return 1 if failed else 0


if __name__ == "__main__":
    sys.exit(main())
