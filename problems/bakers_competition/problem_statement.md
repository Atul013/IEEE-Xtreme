# Baker's Competition

Time limit: 1500 ms
Memory limit: 256 MB

## Problem

Mr. Baker is well-known for his baking skills, especially for making sliced cakes. He is hosting a competition. However, this competition is not a direct cake-eating competition as everyone thought. To win the competition, you have to solve the puzzle given below:

Mr. Baker has N cakes (unsliced) of unique sizes from 1 to N and place them accordingly to their size. He will then choose a segment of the cakes and ask each competitor to solve the following problem:

- A competitor will choose two cakes from the segment.
- The competitor will have to slice both cakes with the same slice size `p > 1`.
- The slice size must be the same for all the slices.
- `p` should be a prime number.
- The number of slices of each cake should be a prime number.

The competitor has to count the number of such pairs of cakes in the segment. Pair `(i, j)` is equivalent to pair `(j, i)`.

Mr. Baker may ask to solve this puzzle for multiple segments. The winner of the competition will be the one who answers all the puzzles correctly, and they will receive all the unsliced cakes!

As a cake-lover, can you answer the questions Mr. Baker is going to ask?

## Standard input

The first line contains an integer `T` denoting the number of puzzles Mr. Baker is going to ask.

The following `T` lines will contain two integers `L` and `R` denoting the first cake size and the last cake size from Mr. Baker's segment of cakes, respectively.

## Standard output

For each puzzle, print the number of pairs that fulfill Mr. Baker's conditions.

## Constraints and notes

- 1 ≤ T ≤ 10⁵
- N = 10⁶
- 1 ≤ L < R ≤ N

## Sample Input

```
2
1 100
1 1000
```

## Sample Output

```
224
9563
```

## Explanation

One of the valid pairs in the first test case is `{4, 6}`, since we can choose `p = 2` and get 2 and 3 slices from each cake.

For the first test case, all the valid pairs are:
- `{4, 6}`, choosing `p = 2` and getting 2 and 3 slices.
- `{4, 10}`, choosing `p = 2` and getting 2 and 5 slices.
- `{6, 9}`, choosing `p = 3` and getting 2 and 3 slices.
- `{6, 10}`, choosing `p = 2` and getting 3 and 5 slices.

(and many more...)

## Sample Input 2

```
2
2 10
1 20
```

## Sample Output 2

```
4
10
```

For the first test case, all the valid pairs are:
- `{4, 6}`, choosing `p = 2` and getting 2 and 3 slices.
- `{4, 10}`, choosing `p = 2` and getting 2 and 5 slices.
- `{6, 9}`, choosing `p = 3` and getting 2 and 3 slices.
- `{6, 10}`, choosing `p = 2` and getting 3 and 5 slices.
