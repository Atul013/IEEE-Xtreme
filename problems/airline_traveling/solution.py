import sys

def solve():
    data = sys.stdin.read().strip().split()
    idx = 0
    
    n = int(data[idx])
    k = int(data[idx + 1])
    idx += 2
    
    costs = [0]
    for i in range(n - 1):
        costs.append(int(data[idx]))
        idx += 1
    
    q = int(data[idx])
    idx += 1
    
    dp = [False] * (k + 1)
    dp[0] = True
    
    for city in range(1, n):
        cost = costs[city] * 2
        for miles in range(cost, k + 1):
            if dp[miles - cost]:
                dp[miles] = True
    
    for _ in range(q):
        a = int(data[idx])
        b = int(data[idx + 1])
        idx += 2
        
        if a == b:
            print("Yes" if dp[k] else "No")
            continue
        
        cost_a = costs[a]
        cost_b = costs[b]
        
        if a == 0:
            needed = k - cost_b
            print("Yes" if needed >= 0 and dp[needed] else "No")
        elif b == 0:
            needed = k - cost_a
            print("Yes" if needed >= 0 and dp[needed] else "No")
        else:
            needed = k - cost_a - cost_b
            print("Yes" if needed >= 0 and dp[needed] else "No")

if __name__ == "__main__":
    solve()
