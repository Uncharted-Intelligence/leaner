#!/usr/bin/env python3
"""Check runtime GCD and 64-bit conversions against independent integer answers."""
import argparse
import itertools
import math
import os
from pathlib import Path
import random
import subprocess
import tempfile


def gcd_cases():
    edges = [0, 1, 2, 3, 6, 17]
    edges += [2**bits + offset for bits in (30, 31, 32, 62, 63, 64, 127, 256)
              for offset in (-1, 0, 1)]
    pairs = list(itertools.product(range(65), repeat=2))
    pairs += list(itertools.product(edges, repeat=2))
    rng = random.Random(20261019)
    for bits in (31, 63, 64, 128, 512):
        pairs += [(rng.getrandbits(bits), rng.getrandbits(bits)) for _ in range(200)]
    # Consecutive Fibonacci numbers stress Euclid's longest division chains.
    a, b = 0, 1
    for _ in range(150):
        pairs.append((a, b))
        a, b = b, a + b
    return [f'g {a} {b} {math.gcd(a, b)}' for a, b in pairs]


def conversion_cases():
    values = {0, 1, 2**64 - 1}
    values.update(2**bits + delta for bits in (30, 31, 32, 62, 63) for delta in (-1, 0, 1))
    rng = random.Random(42)
    values.update(rng.getrandbits(64) for _ in range(1000))
    unsigned = [f'u {value} 0 0' for value in sorted(values)]
    signed = [value if value < 2**63 else value - 2**64 for value in sorted(values)]
    return unsigned + [f'i {value} 0 0' for value in signed]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('lean', type=Path)
    args = parser.parse_args()
    lean = args.lean.resolve()
    env = {key: value for key, value in os.environ.items() if key not in {'LEAN_PATH', 'LEAN_SYSROOT'}}
    env['PATH'] = str(lean.parent) + os.pathsep + env['PATH']
    rows = gcd_cases() + conversion_cases()
    with tempfile.TemporaryDirectory(prefix='turbo-arithmetic-') as directory:
        binary = Path(directory) / 'runtime-arithmetic'
        subprocess.run([str(lean.with_name('leanc')), '-O3', '-o', str(binary),
                        str(Path(__file__).with_suffix('.c'))], env=env, check=True, timeout=120)
        result = subprocess.run([str(binary)], input='\n'.join(rows) + '\n', text=True,
                                capture_output=True, env=env, timeout=60)
        assert result.returncode == 0, result.stderr
        assert int(result.stdout) == len(rows), result
    print(f'PASS: {len(rows)} runtime GCD/conversion cases (zero, scalar limits, signs, 512-bit integers)')


if __name__ == '__main__':
    main()
