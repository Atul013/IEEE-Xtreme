Title: Shailesh's Triplet

Time limit: 5000 ms
Memory limit: 256 MB

Problem
Shailesh has an upcoming tournament. For that he has to choose 3 integers. So he comes up with an interesting idea. Given an integer N, he will select the positive integers A, B, C such that no two of them are equal i.e., (A ≠ B, A ≠ C, B ≠ C) which satisfy the following conditions:

- A + B + C = 2·N.
- A ⊕ B ⊕ C = N (where ⊕ represents Bitwise XOR operator).

Find any 3 integers A, B, C that satisfy the above conditions. If none exist print -1.

Input
The first line contains a single integer T — the number of test cases. Then T lines follow; each line contains a single integer N.

Output
For each test case, print three space separated integers A, B and C if they satisfy the given conditions, otherwise print -1 on a new line. If multiple triplets exist, print any triplet.

Constraints
- 1 ≤ T ≤ 10^5
- 1 ≤ N < 2^63

Sample
Input:
3
20
7
52

Output:
22 8 10
-1
54 24 26

Notes:
This problem requires a constructive bitwise approach. A brute-force search is infeasible for large N, but a constructive pattern exists for numbers where a solution is possible. See `solution.py` for the solver and `bruteforce.py` for a helper used to infer small-N behaviour.
