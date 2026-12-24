# Problem: A. Quiet-Hour Alarm
# Platform: Codeforces
# URL: https://codeforces.com/contest/2305/problem/A
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    # n = int(input())
    a, d, l, r, k = map(int, input().split())

    curr = a

    for _ in range(k) :
        if l<=curr <=r :
            curr = r+1
        ans = curr
        curr += d
    print(ans)


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
