# Do you know Expectation?

Time limit: 1000 ms
Memory limit: 256 MB

## Problem

Miguel thinks he knows a lot about probabilities, so he decided to challenge himself with the following problem to stay humble:

You are given a sequence A₁, A₂, ..., Aₙ.

A subsequence S is chosen randomly, each element is independently picked with probability ½.

Let X be the XOR of all elements in S.

Compute the expected value of X^K for a fixed K, i.e. E[X^K].

**Note:** The XOR of an empty set is 0.

## Standard input

The first line contains two integers N and K.

The next N lines each contain an integer Aᵢ, the i-th element of the sequence.

## Standard output

Print a single line with the answer rounded up to two decimals.

## Constraints and notes

- 1 ≤ N ≤ 5 × 10⁵
- 1 ≤ K ≤ 6
- 0 ≤ Aᵢ ≤ 1024

## Sample Input

```
4 2
0 1 2 3
```

## Sample Output

```
3.50
```

## Explanation

For this example, the possible subsets to choose are:

- {}, whose XOR is 0 and it adds 0⁰ = 0 to the total sum.
- {0}, whose XOR is 0 and it adds 0² = 0 to the total sum.
- {1}, whose XOR is 1 and it adds 1² = 1 to the total sum.
- {0, 1}, whose XOR is 1 and it adds 1² = 1 to the total sum.
- {2}, whose XOR is 2 and it adds 2² = 4 to the total sum.
- {0, 2}, whose XOR is 2 and it adds 2² = 4 to the total sum.
- {1, 2}, whose XOR is 3 and it adds 3² = 9 to the total sum.
- {0, 1, 2}, whose XOR is 3 and it adds 3² = 9 to the total sum.
- {3}, whose XOR is 3 and it adds 3² = 9 to the total sum.
- {0, 3}, whose XOR is 3 and it adds 3² = 9 to the total sum.
- {1, 3}, whose XOR is 2 and it adds 2² = 4 to the total sum.
- {0, 1, 3}, whose XOR is 2 and it adds 2² = 4 to the total sum.
- {2, 3}, whose XOR is 1 and it adds 1² = 1 to the total sum.
- {0, 2, 3}, whose XOR is 1 and it adds 1² = 1 to the total sum.
- {1, 2, 3}, whose XOR is 0 and it adds 0² = 0 to the total sum.
- {0, 1, 2, 3}, whose XOR is 0 and it adds 0² = 0 to the total sum.

So the total sum is 56 and E[X²] = 56/16 = 3.5
