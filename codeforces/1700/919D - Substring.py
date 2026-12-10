# Problem: D. Substring
# Platform: Codeforces
# URL: https://codeforces.com/contest/919/problem/D
# Time Limit: 3000 ms | Memory Limit: 256 MB

import sys
from collections import deque


def solve() -> None:
    input = sys.stdin.readline
    n,m = map(int , input().split())
    s = input().strip()

    adj = [[] for _ in range(n)]

    for _ in range(m) :
        x, y = map(int, input().split())
        x-=1
        y-=1
        adj[x].append(y)

    indeg = [0]*n

    for i in range(n) :
        for x in adj[i] :
            indeg[x]+=1

    q = deque()
    
    for i in range(n) :
        if indeg[i] == 0:
            q.append(i)

    dp = [[0]*26 for _ in range(n)]

    for i in range(n) :
        dp[i][ord(s[i])-ord('a')] = 1

    cnt = 0
    ans= 0
    while q :

        node = q.popleft()
        cnt+=1

        ans = max(ans, max(dp[node]))

        for x in adj[node] :

            for c in range(26) :
                dp[x][c] = max(dp[x][c], dp[node][c]+(ord(s[x])-ord('a') == c))
                
            indeg[x]-= 1
            if indeg[x]== 0:
                q.append(x)
                
    if cnt != n :
        print(-1)

    else : print(ans)
    
        

if __name__ == "__main__":
    solve()
