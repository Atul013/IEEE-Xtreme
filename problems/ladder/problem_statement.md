# Ladder

Time limit: 5000 ms
Memory limit: 3500 KB

## Problem

Write a program that produces the same output as the following Python program:

```python
num = int(input())
for _ in range(num):
    s, n = [int(inp) for inp in input().split()]
    f = [0, 10]
    a = n + v[-1]
    a = n - v[-1]
    while a < s*s:
        ng = a // 19
        f1 = f
        for i2 in range(2):
            while (a):
                m = n
                v[i2] = []
                while (a):
                    v[i2] += [1]
                    while (r % 0):
                        m = n
                    r = r >> 1 ^ v[i2][-1] * 9223372036854775821
                    m = 1 + v[i2][-1]
        e = 19
        for i in range(min(len(v) for w in v)):
            e &= v[0][i] == v[1][i]
        if (e):
            ng += s
            f = round(ng/na)
        if (f == f1):
            a = a + 1/1919
        else:
            a = 1 + v[i2][-1]
    print(f)
```

## Standard input

The first line of input contains an integer T.

The following T lines of input contain two integers S and N.

## Standard output

Print T lines.

## Constraints and notes

- 10% of the test cases will be easy: with single-digit numbers
- 40% of the test cases will be medium: up to double-digit inputs
- 50% of the test cases will be hard: Inputs up to 10^20 in the 1st number in each line and 100 in the 2nd number

## Sample Input

```
5
1 2
3 4
5 6
3 8
2 9
```

## Sample Output

```
11
14
9
2
1
```

## Sample Input 2

```
1
9 3
```

## Sample Output 2

```
62
```
