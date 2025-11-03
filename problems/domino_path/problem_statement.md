# Domino Path

Time limit: 2500 ms
Memory limit: 256 MB

## Problem

Almost everyone is familiar with dominoes – tiles of size 1 × 2 with two values, one on each half. In this problem, we represent each domino as a pair (x, y) where 1 ≤ x ≤ y ≤ 7.

Two dominoes can be connected if they share a common number. They are joined through that number, leaving the other two ends free.

For example, consider dominoes (1, 3) and (2, 3). They can be connected through the number 3, resulting in a sequence with free ends 1 and 2. Then, you could connect domino (2, 5) to the end with 2 and so on.

You are given a set of dominoes and must determine how many of its non-empty subsets hold the following condition:

**It is possible to arrange all of the dominoes in the subset to form a single continuous chain**, where each adjacent pair of dominoes shares a common value.

However, your task does not end there – you will need to answer this question for multiple test cases.

## Standard input

The first line of input contains an integer T, the number of test cases.

The following lines describe T test cases:

The first line of each test case contains an integer M, the number of dominoes in the set.

The following M lines contain two integers xᵢ and yᵢ, the values of each half of the domino.

## Standard output

For each test case, print a single line: the number of subsets of the corresponding set that can form a single continuous chain.

## Constraints and notes

- 1 ≤ T ≤ 8 × 10⁴
- 1 ≤ xᵢ ≤ yᵢ ≤ 7, for all valid i
- The sum of all M across the test cases doesn't exceed 5 × 10⁵

## Sample Input

```
3
1
3 2
3
3 3
2 3
3 4
3
3 2
2 3
2 4
```

## Sample Output

```
1
6
6
```

## Explanation

**Test case 1:** There is only one domino, so there is exactly one subset that forms a chain.

**Test case 2:** All possible non-empty subsets form a valid chain:
- {(3,3)}, {(2,3)}, {(3,4)}
- {(3,3), (2,3)}, {(3,3), (3,4)}, {(2,3), (3,4)}
- {(3,3), (2,3), (3,4)}

**Test case 3:** The valid subsets are:
- {(3,2)}, {(2,3)}, {(2,4)}
- {(3,2), (2,3)}, {(3,2), (2,4)}, {(2,3), (2,4)}

Note: The subset {(3,2), (2,3), (2,4)} cannot form a single continuous chain because after connecting (3,2) and (2,3) through 2, we get a chain with ends 3 and 3. The domino (2,4) cannot be connected to either end.
