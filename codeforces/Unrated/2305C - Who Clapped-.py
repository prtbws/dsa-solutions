# Problem: C. Who Clapped?
# Platform: Codeforces
# URL: https://codeforces.com/contest/2305/problem/C
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    n = int(input())
    a = list(map(int, input().split()))

    for i in range(n-1) :
        if abs(a[i]-a[i+1]) > 1 :
            print(-1)
            return 

    ans = 0

    for i in range(n) :

        chl = i>0 and a[i-1] == a[i]-1
        chr = i<n-1 and a[i+1]==a[i]-1

        if not chl and not chr :
            ans+=1

    print(ans)


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
