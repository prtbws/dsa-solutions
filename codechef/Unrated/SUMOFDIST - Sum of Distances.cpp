# Problem: Sum of Distances
# Platform: CodeChef
# URL: https://www.codechef.com/START270C/problems/SUMOFDIST
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    # n = int(input())
    a, b, d = map(int, input().split())

    dist = abs(a-b)

    if d < dist :
        print(0)

    elif d == dist :
        print(dist+1)

    else :
        if (d-dist)%2 :
            print(0)
        else :
            print(2)


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
