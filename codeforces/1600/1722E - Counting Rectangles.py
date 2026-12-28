# Problem: E. Counting Rectangles
# Platform: Codeforces
# URL: https://codeforces.com/problemset/problem/1722/E
# Time Limit: 6000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:


    n,q = map(int, input().split())

    a = [[0]*1001 for _ in range(1001)]

    for _ in range(n) :
        h, w = map(int, input().split())
        a[h][w] += h*w

    pref = [[0]*1001 for _ in range(1001)]

    for i in range(1, 1001) :
        for j in range(1, 1001) :

            pref[i][j] = (
                a[i][j]+pref[i-1][j]+pref[i][j-1]-pref[i-1][j-1]
            )


    for _ in range(q) :

        
        hs, ws, hb, wb = map(int, input().split())
        print(

            pref[hb-1][wb-1]
            - pref[hs][wb-1]
            - pref[hb-1][ws]
            + pref[hs][ws]
        )
        
    
    # n = int(input())
    # a = list(map(int, input().split()))


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
