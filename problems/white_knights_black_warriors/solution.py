import sys
from collections import deque
sys.setrecursionlimit(1 << 20)
input = sys.stdin.readline

n, q = map(int, input().split())
color = list(map(int, input().split()))
g = [[] for _ in range(n + 1)]
for _ in range(n - 1):
    u, v = map(int, input().split())
    g[u].append(v)
    g[v].append(u)

dist_white = [-1] * (n + 1)
dq = deque()
for i in range(1, n + 1):
    if color[i - 1] == 1:
        dist_white[i] = 0
        dq.append(i)

while dq:
    u = dq.popleft()
    for v in g[u]:
        if dist_white[v] == -1:
            dist_white[v] = dist_white[u] + 1
            dq.append(v)

LOG = 20
depth = [0] * (n + 1)
par = [[-1] * (n + 1) for _ in range(LOG)]

def dfs(u, p):
    par[0][u] = p
    for v in g[u]:
        if v != p:
            depth[v] = depth[u] + 1
            dfs(v, u)

dfs(1, -1)
for k in range(1, LOG):
    for v in range(1, n + 1):
        if par[k - 1][v] != -1:
            par[k][v] = par[k - 1][par[k - 1][v]]

def lca(u, v):
    if depth[u] < depth[v]:
        u, v = v, u
    for k in reversed(range(LOG)):
        if par[k][u] != -1 and depth[par[k][u]] >= depth[v]:
            u = par[k][u]
    if u == v:
        return u
    for k in reversed(range(LOG)):
        if par[k][u] != -1 and par[k][u] != par[k][v]:
            u = par[k][u]
            v = par[k][v]
    return par[0][u]

def path_min(u, v):
    l = lca(u, v)
    res = dist_white[l]
    x = u
    while x != l:
        res = min(res, dist_white[x])
        x = par[0][x]
    x = v
    while x != l:
        res = min(res, dist_white[x])
        x = par[0][x]
    return res

for _ in range(q):
    u, v = map(int, input().split())
    print(path_min(u, v))
