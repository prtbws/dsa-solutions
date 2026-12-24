# Problem: A. Adjacent Merging
# Platform: Codeforces
# URL: https://codeforces.com/gym/106923/problem/A
# Time Limit: 2000 ms | Memory Limit: 1024 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    n = int(input())
    a = list(map(int, input().split()))

    pref = [0]*(n+1)

    for i in range(n) :
        pref[i+1] = pref[i]+a[i]

    dp = [0]*n

    for length in range(2, n+1) :

        for l in range(n-length+1) :

            r = l+length-1
            left = dp[l+1]+abs(a[l]- (pref[r+1] - pref[l+1]))
            right = dp[l] + abs((pref[r] - pref[l]) - a[r])

            dp[l] = max(left, right)

    print(dp[0])


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
