# Beatrice and the Dream Tree

Time limit: 7200 ms
Memory limit: 512 MB

## Problem

Beatrice is a university student preparing for the upcoming IEEEXtreme 19.0. As part of her training, she spends countless hours thinking about trees — not the ones in nature, but the rooted ones in graph theory. Her favorite tree is a rooted tree with N nodes.

One night, Beatrice has a strange dream: she walks up inside her favorite tree. However, she (sleek) on all nodes are gone — she no longer knows which node she is standing on. From any node, she can only observe:

- Which nodes it is directly connected to (its neighbors).
- Which of those neighbors (if any) is its parent to a special node (the can always identify).

And she can walk along edges to explore the tree.

Moreover, Beatrice is unusual: when she visits a node or a path, she will never confuse it with another.

Beatrice wants to use her observations to deduce, without any doubt, the original label of as many nodes as possible. Unfortunately, due to the tree's structure, some nodes might be indistinguishable.

Your task is to help Beatrice. Determine the maximum number of nodes whose original labels she can uniquely identify in her dream.

## Standard input

The first line contains a single integer N, the number of nodes in the tree.

Each of the next N - 1 lines contains two integers U and V, indicating there is an edge between nodes U and V.

## Standard output

Print a single integer, the maximum number of nodes whose original labels Beatrice can uniquely identify.

## Constraints and notes

- 2 ≤ N ≤ 10⁶
- 1 ≤ U, V ≤ N for all valid L.

## Sample Input 1

```
8
1 2
2 3
1 4
4 5
4 6
1 7
```

**Output:** `5`

**Explanation:**

In this example, is impossible to distinguish if you are in node 6, 7 or 5.

(Diagram shows a tree with node 1 at top, connecting to nodes 2, 4, and 7, where node 2 connects to 3, and node 4 connects to 5 and 6)

## Sample Input 2

```
7
1 2
2 3
3 4
4 5
5 6
6 7
```

**Output:** `1`

**Explanation:**

In this example, is impossible to distinguish if you are in node 2 or 3, and is impossible to distinguish if you are in nodes 4, 5, 6 or 7.

(Diagram shows a linear chain of 7 nodes)
