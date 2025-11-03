import sys
import io
from collections import deque

sys.stdin = io.TextIOWrapper(sys.stdin.buffer, encoding='utf-8')

def solve():
    n = int(input())
    
    if n == 1:
        print(1)
        return
    
    adj = [[] for _ in range(n + 1)]
    for _ in range(n - 1):
        u, v = map(int, input().split())
        adj[u].append(v)
        adj[v].append(u)
    
    root = 1
    parent = [0] * (n + 1)
    children = [[] for _ in range(n + 1)]
    
    queue = deque([root])
    visited = [False] * (n + 1)
    visited[root] = True
    
    while queue:
        node = queue.popleft()
        for neighbor in adj[node]:
            if not visited[neighbor]:
                visited[neighbor] = True
                parent[neighbor] = node
                children[node].append(neighbor)
                queue.append(neighbor)
    
    depth = [0] * (n + 1)
    subtree_hash = [0] * (n + 1)
    
    def compute_subtree_hash(node):
        if not children[node]:
            subtree_hash[node] = 1
            return subtree_hash[node]
        
        child_hashes = []
        for child in children[node]:
            child_hashes.append(compute_subtree_hash(child))
        
        child_hashes.sort()
        subtree_hash[node] = hash(tuple(child_hashes))
        return subtree_hash[node]
    
    def compute_depth(node, d):
        depth[node] = d
        for child in children[node]:
            compute_depth(child, d + 1)
    
    compute_depth(root, 0)
    compute_subtree_hash(root)
    
    signatures = {}
    for node in range(1, n + 1):
        sig = (depth[node], subtree_hash[node])
        if sig not in signatures:
            signatures[sig] = []
        signatures[sig].append(node)
    
    unique_count = sum(1 for nodes in signatures.values() if len(nodes) == 1)
    
    print(unique_count)

if __name__ == "__main__":
    solve()
