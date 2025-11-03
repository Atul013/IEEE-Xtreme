# Squared Gaps

Time limit: 3000 ms
Memory limit: 512 MB

## Problem

You are given two DNA sequences consisting of the uppercase English characters `a`, `G`, `T` and `C`. In this variation of the problem, the alignment cost is calculated based on three factors: **match** (when the same characters from both sequences are aligned), **mismatch** (when different characters are aligned), and **gap** (when a character is aligned with a space).

In this variation of the problem, the gap cost is modified. Specifically, when multiple consecutive spaces are aligned together in one sequence, the cost for this segment of m spaces is calculated as **m² · (gap cost)** rather than just **m · (gap cost)**. However, the smallest meaning there must not be any adjacent spaces to the ones right neighbor of the alignment.

Given two sequences and the costs for a match, a mismatch, and a gap, your task is to determine the maximum possible alignment cost between these two sequences using the modified gap cost rule.

## Standard input

The first line of input contains an integer n, the length of the first sequence.

The second line of input contains a string a of length n, the first sequence.

The third line of input contains an integer m, the length of the second sequence.

The fourth line of input contains a string b of length m, the second sequence.

The fifth line of input contains three integers **match**, **mismatch** and **gap**, the cost of a match, mismatch and a gap, respectively.

## Standard output

Print a single line, the optimal alignment cost of the two given sequences.

## Constraints and notes

- 1 ≤ n, m ≤ 10⁴
- -10⁵ ≤ gap ≤ mismatch ≤ 0 ≤ match ≤ 10⁵
- It is guaranteed that n · m doesn't exceed 10⁷

## Sample Input 1

```
2
GATAAGC
7
CGCCTAAC
13 -3 -20
```

**Output:** `13`

**Explanation:**

The optimal alignment is:
```
-  G  A  T  A  A  G  C
C  G  C  C  T  A  A  C
```

And has only one space segment of length 1, 3 matches and 4 mismatches.
Its value is `1² · (-20) = -20 + 13 · 3 + (-3) · 4 = -20 + 39 - 12 = 13`.

## Sample Input 2

```
1
-
8
TCGCGTGG
3 -3 -19
```

**Output:** `-474`

**Explanation:**

The optimal alignment is:
```
-  -  -  -  -  -  -  -  -
T  C  G  C  G  T  G  G
```

And has two space segments of lengths 3 and 4 and 1 match. Its value is
`3² · (-19) + 4² · (-19) + 1 · 1 = -474`.

## Sample Input 3

```
5
GCGTC
10
GGAGTAATCA
1 -2 -3
```

**Output:** `-10`

**Explanation:**

The optimal alignment is:
```
-  G  -  C  -  G  T  -  C  -
G  G  A  G  T  A  A  T  C  A
```

And has five space segments of length 1, 2 mismatches and 3 matches. Its value is
`5 · 1² · (-3) + 2 · (-2) + 3 · 1 = -10`.
