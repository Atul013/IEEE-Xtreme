Title: Bitonic Sequences

Time limit: 5000 ms
Memory limit: 128 MB

Problem
We define a positive bitonic sequence of sum N as a sequence of positive integers S₁, S₂, ..., Sₖ such that:
- The sum of all elements equals N: Σ Sᵢ = N (i=1 to k)
- There exists an index j satisfying:
  - Sᵢ ≤ Sᵢ₊₁ for all 1 ≤ i < j, and
  - Sᵢ ≥ Sᵢ₊₁ for all j ≤ i < k

Find the number of distinct positive bitonic sequences with total sum N, for all 1 ≤ N ≤ M, modulo 10⁹ + 7.

Two bitonic sequences S₁ and S₂ are considered different if they have different lengths, or if there exists an index j' such that S₁,j' ≠ S₂,j'.

Input
The first line of input contains a single integer M.

Output
Print the number of distinct positive bitonic sequences for each N (1 ≤ N ≤ M), modulo 10⁹ + 7.

Constraints
- 1 ≤ M ≤ 3 × 10⁶

Sample
Input:
5

Output:
1 2 4 8 15

Notes:
For N=5, the output is the count of bitonic sequences for N=1, 2, 3, 4, 5 respectively.
