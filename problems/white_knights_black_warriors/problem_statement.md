# White knights and Black warriors

Time limit: 1000 ms
Memory limit: 256 MB

## Problem

The IEEEXtreme programming competition is in full swing, and teams from all over the world are solving tough problems. Two rival teams, the "White Knights" and the "Black Warriors", have their own nodes on a vast network of computers that forms a tree structure. Each node is either controlled by the White Knights or the Black Warriors.

A team wants to ensure secure communication between two specific nodes. If "x" and "y" are two nodes in the network, and we define a path from "x" to "y" as the shortest distance (in a white node or team form) between two specific nodes. If "x" and "y", the "badness" of a path from "x" to "y" is defined as the minimum distance to the nearest White Knight from any node on the path between "x" and "y".

As the competition heats up, you are tasked to help the teams by determining how wise they are by passing by a white node as they exchange data between different points in the tree. Your insight could be crucial for their strategy!

## Standard input

The first line contains two integers N and Q, where N is the number of nodes (numbered 1 to N) and Q is the number of queries.

The second line contains N integers, where the i-th integer is 1 if the node is controlled by the White Knights or 0 if it is black controlled by the Black Warriors.

The next N - 1 lines each contain two integers u and v, representing a connection between the two nodes u, and v.

The following Q lines each contain two integers f₁ and f₂, representing a query to determine the shortest distance to a white node on the path between f₁ and f₂.

## Standard output

For each query, output the minimum distance to a white node on the path between f₁ and f₂. It's guaranteed that at least a white node exists.

## Constraints and notes

- 1 ≤ N ≤ 10⁵
- 1 ≤ Q ≤ 10⁵
- 1 ≤ u, v, f₁, f₂ ≤ N for all valid i
- 1 ≤ c₁, c₂, ... cₙ ≤ N for all valid i

## Sample Input

```
8 1
0 1 0 0 0 0 0 0
1 2
2 3
3 4
4 5
5 6
6 7
7 8
5 8
```

## Sample Output

```
0
```

## Explanation

The given graph is the following:

```
      1
      |
      2
     / \
    3   5
    |   |
    4   6
        |
        7
        |
        8
```

Since the path from 5 to 8 contains the nodes 5 → 6 → 7 → 8 and both 5 and 8 are white nodes, the answer is 0.

## Sample Input 2

```
8 2
0 1 0 0 0 0 0 0
1 2
2 3
3 4
4 5
5 6
6 7
7 8
4 7
```

## Sample Output 2

```
2
```

## Explanation 2

The given graph is the following:

```
      1
      |
      2
     / \
    3   5
    |   |
    4   6
        |
        7
        |
        8
```

Since the path from 4 to 7 contains the nodes 4 → 5 → 6 → 7, the answer is min{2} since the distance between node 4 and node 2 (the only white node on the path/tree) is 2. Nodes 6 and 7 have a distance of 3.
