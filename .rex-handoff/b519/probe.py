"""b519/probe.py LEAN [STOCK_LEAN]: B519. A library `Flag` (B472's test fixture plus a tactic that sets the flag) and a
tactic server (`--imports Lean,Flag`): (a) `set_flag_tac` then `flagged` as two steps, against the two as one step and
against stock `lean` on the same tactics as one proof; (b) `apply_many` with two lanes, a candidate that sets the flag
and later needs it, and one that only needs it, against that second candidate alone."""
import json, os, queue, subprocess, sys, tempfile, threading, time
from pathlib import Path
LEAN = sys.argv[1]; STOCK = sys.argv[2] if len(sys.argv) > 2 else None
ENV = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
FLAG = ('import Lean\nopen Lean Elab Command Tactic\n\n'
        'initialize flag : IO.Ref Bool ← IO.mkRef false\n\n'
        'elab "set_flag" : command => flag.set true\n\n'
        'elab "set_flag_tac" : tactic => flag.set true\n\n'
        'elab "flagged" : tactic => do\n'
        '  unless ← flag.get do throwError "the flag is not set"\n'
        '  evalTactic (← `(tactic| trivial))\n')
class Server:
    def __init__(self, *args, env):
        self.p = subprocess.Popen([LEAN, "-j2", "--turbo", "--mode", "tactic", *args, "--imports", "Lean,Flag"],
                                  stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True, env=env)
        self.q = queue.Queue()
        threading.Thread(target=lambda: [self.q.put(l) for l in self.p.stdout], daemon=True).start()
    def ask(self, **req):
        self.p.stdin.write(json.dumps(req) + "\n"); self.p.stdin.flush()
        return json.loads(self.q.get(timeout=120))
    def close(self):
        self.p.kill(); self.p.wait()
def short(a):
    return {k: a.get(k) for k in ("proved", "done", "error", "n_goals", "used_sorry", "state") if k in a}
with tempfile.TemporaryDirectory(prefix="b519-") as d:
    Path(d, "Flag.lean").write_text(FLAG)
    for name, L in (("leaner", LEAN),) + ((("stock", STOCK),) if STOCK else ()):
        b = subprocess.run([L, "-o", f"Flag-{name}.olean", "Flag.lean"], cwd=d, capture_output=True, text=True, env=ENV)
        assert b.returncode == 0, b.stdout + b.stderr
    os.rename(Path(d, "Flag-leaner.olean"), Path(d, "Flag.olean"))
    env = dict(ENV, LEAN_PATH=d)
    # Stock lean on the tactics as one proof (its own olean in a folder of its own).
    if STOCK:
        sd = Path(d, "stock"); sd.mkdir(); os.rename(Path(d, "Flag-stock.olean"), sd / "Flag.olean")
        for text in ("theorem t : True := by\n  set_flag_tac\n  flagged\n", "theorem t : True := by\n  flagged\n"):
            Path(d, "T.lean").write_text("import Flag\n" + text)
            r = subprocess.run([STOCK, "T.lean"], cwd=d, capture_output=True, text=True, env=dict(ENV, LEAN_PATH=str(sd)))
            print("stock", repr(text.split(":= by")[1].strip()), "rc", r.returncode, (r.stdout + r.stderr).strip()[:160])
    # (a) two steps against one step.
    s = Server(env=env)
    try:
        st = s.ask(id="i", op="init", decl="theorem t : True := by")["state"]
        one = s.ask(id="one", op="apply", state=st, tactic="set_flag_tac\nflagged")
        a1 = s.ask(id="a1", op="apply", state=st, tactic="set_flag_tac")
        a2 = s.ask(id="a2", op="apply", state=a1["state"], tactic="flagged") if "state" in a1 else a1
        alone = s.ask(id="alone", op="apply", state=st, tactic="flagged")
        print("(a) one step:", short(one)); print("(a) step 1:", short(a1)); print("(a) step 2 on step 1's state:", short(a2))
        print("(a) flagged alone:", short(alone))
    finally:
        s.close()
    # (b) lanes.
    for lanes in ("1", "2"):
        s = Server("--tactic-lanes", lanes, env=env)
        try:
            st = s.ask(id="i", op="init", decl="theorem t : True := by")["state"]
            t0 = time.time()
            many = s.ask(id="m", op="apply_many", state=st,
                         tactics=["set_flag_tac\nsleep 300\nflagged", "sleep 150\nflagged"])
            dt = time.time() - t0
            res = many.get("results") or many.get("candidates") or many
            print(f"(b) lanes {lanes} ({dt:.2f} s):", json.dumps(res)[:600])
        finally:
            s.close()
