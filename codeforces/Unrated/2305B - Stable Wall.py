# Problem: B. Stable Wall
# Platform: Codeforces
# URL: https://codeforces.com/contest/2305/problem/B
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    # n = int(input())
    n,m = map(int, input().split())

    s = [input().strip() for _ in range(n)]

    s.sort(key=lambda s1 : s1.count('#'))

    for i in range(n-1) :

        for j in range(m) :

            if s[i][j]== '#' and s[i+1][j] == '.' :
                print("NO")
                return

    print("YES")


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
