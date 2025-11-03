import sys
from functools import lru_cache

MOD = 10**9 + 7

data = sys.stdin.read().strip().split()
if not data:
    sys.exit(0)

M = int(data[0])

@lru_cache(maxsize=None)
def count_partitions(n, max_val):
    if n == 0:
        return 1
    if max_val <= 0 or n < 0:
        return 0
    total = 0
    for val in range(1, min(n, max_val) + 1):
        total = (total + count_partitions(n - val, max_val)) % MOD
    return total

def is_bitonic_check(seq):
    if len(seq) <= 1:
        return True
    peak = -1
    for i in range(len(seq)):
        valid = True
        for j in range(i):
            if seq[j] > seq[j+1]:
                valid = False
                break
        if valid:
            for j in range(i, len(seq) - 1):
                if seq[j] < seq[j+1]:
                    valid = False
                    break
        if valid:
            peak = i
            break
    return peak >= 0

def generate_partitions(n, max_val):
    if n == 0:
        yield []
        return
    for i in range(1, min(n, max_val) + 1):
        for rest in generate_partitions(n - i, max_val):
            yield [i] + rest

results = []
for n in range(1, M + 1):
    count = 0
    for partition in generate_partitions(n, n):
        if is_bitonic_check(partition):
            count += 1
    results.append(str(count % MOD))

print(" ".join(results))
