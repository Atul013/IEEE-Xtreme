# Continued Fractions

Time limit: 4000 ms
Memory limit: 256 MB

## Problem

Miguel is studying the behavior of some continued fractions.

A continued fraction [A₀, A₁, ..., Aₖ] represents the value:

```
        1
A₀ + ─────────
          1
     A₁ + ─────
              1
          A₂ + ─
               ...
```

Miguel starts with a sequence S₀, S₁, ..., Sₙ where each Sᵢ ∈ ℤ represents a continued fraction value.

He then performs M global operations on this sequence:

- **Operation 1**: X is an element, that is X < Sᵢ for i = 1,..., N
- **Operation 2**: Invert all elements, that is Sᵢ ← 1/Sᵢ

Miguel guarantees that all values will be invertible when this operation is applied.

After each operation, Miguel must print the sum of all current values:
∑ᵢ₌₁ⁿ Sᵢ

For simplicity, you must reduce the result modulo 998244353.

## Standard input

The first line contains two integers N and M.

The second line contains N integers Sᵢ representing the initial value of the sequence.

Each of the next M lines describes one operation:
- 1 X: add X to all elements
- 2: invert all elements

## Standard output

Print M lines, the i-th line should contain the sum Sᵢ after applying the i-th operation, reduced modulo 998244353.

## Constraints and notes

- 1 ≤ N ≤ 10⁵
- 1 ≤ M ≤ 5 × 10⁵
- 1 ≤ Sᵢ ≤ 998244353 for all i = 1,..., N
- 0 ≤ X ≤ 998244353

## Sample Input

```
2 3 4 5
1 1
2
1
```

**Output:**
```
349385525
349385519
349385538
```

**Explanation:**

Initially, our sequence is: S = [1, 2, 3, 4, 5]

After the first query, the sequence turns into:
S' = [2, 3, 4, 5, 6]

whose sum is 20/1 = 20 (mod 998244353) = 349385525 (mod 998244353 with S = [1, 1, 1, 1, 1])

After the second query, the sequence turns into:
S'' = [1/2, 1/3, 1/4, 1/5, 1/6]

whose sum is 57/20 = 139 · 14276653 (mod 998244353) = 349385519 (mod 998244353)

After the third query, the sequence turns into:
S''' = [3/2, 4/3, 5/4, 6/5, 7/6]

whose sum is 12/1 = 547 · 59141695 (mod 998244353) = 349385538 (mod 998244353)

After the fourth query, the sequence turns into:
S'''' = [2/3, 3/4, 4/5, 5/6, 6/7]

whose sum is 87/20 = 139 · 14276653 (mod 998244353) = 349385530 (mod 998244353)
