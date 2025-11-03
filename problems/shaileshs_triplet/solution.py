import sys
MAX_BITS = 63

def create_triplet(num):
    if num & 1:
        return None
    half = num >> 1
    bit_need = [0] * MAX_BITS
    for b in range(MAX_BITS):
        nb = (num >> b) & 1
        hb = (half >> b) & 1
        if hb == 0 and nb == 0:
            bit_need[b] = 0
        elif hb == 0 and nb == 1:
            bit_need[b] = 1
        elif hb == 1 and nb == 0:
            bit_need[b] = 2
        else:
            bit_need[b] = 3

    top_bit = MAX_BITS - 1
    while top_bit > 0 and bit_need[top_bit] == 0:
        top_bit -= 1

    combos = [(0, 1), (0, 2), (1, 2)]
    for rotate in range(3):
        for prefer_max in (False, True):
            x = y = z = 0
            idx = rotate
            for b in range(top_bit, -1, -1):
                t = bit_need[b]
                bit_val = 1 << b
                if t == 3:
                    x |= bit_val
                    y |= bit_val
                    z |= bit_val
                elif t == 0:
                    continue
                elif t == 1:
                    arr = [x, y, z]
                    if prefer_max:
                        pos = arr.index(max(arr))
                    else:
                        pos = arr.index(min(arr))
                    if pos == 0:
                        x |= bit_val
                    elif pos == 1:
                        y |= bit_val
                    else:
                        z |= bit_val
                else:
                    i, j = combos[idx % 3]
                    idx += 1
                    if i == 0 or j == 0: x |= bit_val
                    if i == 1 or j == 1: y |= bit_val
                    if i == 2 or j == 2: z |= bit_val

            if (
                x > 0 and y > 0 and z > 0 and
                x != y and x != z and y != z and
                (x ^ y ^ z) == num and
                (x + y + z) == 2 * num
            ):
                return (x, y, z)
    return None


def main():
    raw = sys.stdin.read().strip().split()
    if not raw:
        return
    it = iter(raw)
    t = int(next(it))
    output = []
    for _ in range(t):
        num = int(next(it))
        ans = create_triplet(num)
        if ans is None:
            output.append("-1")
        else:
            output.append(f"{ans[0]} {ans[1]} {ans[2]}")
    sys.stdout.write("\n".join(output))


if __name__ == "__main__":
    main()

