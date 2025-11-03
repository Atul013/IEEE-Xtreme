# Visit Egypt

Time limit: 2000 ms
Memory limit: 256 MB

## Problem

Mikel and Andrew plan to visit Egypt and want to exchange their Euros into Egyptian Pounds. 1 Egyptian Pound is divided into 100 Egyptian Piastres and Egypt's currency denominations include 25 and 50 Piastre coins, and 1, 5, 10, 20, 50, 100, and 200 Pound notes.

Upon exchanging their money, Mikel and Andrew decide to engage in a game where they predict the number of possible ways to convert their Euros into Egyptian currency.

However, since they know that the number of ways could be large, they will consider that value modulo 10⁹ + 7 in their guesses.

Can you determine who wins the game?

**Note 1:** One Euro equals 53 Egyptian Pounds.

**Note 2:** One Egyptian Pound equals 100 Egyptian Piastres.

## Standard input

The first line of input contains an integer T, the number of test cases.

The following T lines of input contain three integers N, M and A, the given Euro amount, and the predictions from both Mikel and Andrew, respectively.

## Standard output

For each test case, determine the winner of the game.

- If one prediction is closer to the actual number of combinations, print the name of the winner (`Mikel` or `Andrew`).
- If both predictions are equally distant from the actual number, print `NONE`.
- If both predictions match the actual number, print `TIE`.

## Constraints and notes

- 1 ≤ T ≤ 10⁵
- 1 ≤ N ≤ 10⁶
- 0 ≤ M, A ≤ 10⁹ + 7

## Sample Input

```
5
1 41 75
1 443443117 30000000
68 338770238 318081897
100 572914381 572914315
```

## Sample Output

```
Andrew
Mikel
TIE
NONE
```

## Explanation

For the first test case, the correct answer is 96479252, so Andrew wins because its distance is smaller than Mikel's.

For the second test case, the correct answer is 443443317, so Mikel wins because its distance is smaller than Andrew's.

For the third test case, the correct answer is 338770238, so both Andrew and Mikel got it right and it's a tie.

For the fourth test case, the correct answer is 313003897, so Andrew wins because it's distance is smaller than Mikel's.

For the fifth test case, the correct answer is 572914308, so none of them wins since both have a distance of 7 with respect to the correct answer.
