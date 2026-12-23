# Problem: Erase Blocks
# Platform: CodeChef
# URL: https://www.codechef.com/START270C/problems/ERASEBLOCKS
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    n = int(input())
    s = input().strip()

    cnt = [0, 0, 0]
    cnt[0] = 1

    pre = 0
    lose = 0

    for i in range(1, n) :

        if s[i-1] != s[i] :
            pre += 1

        lose += cnt[(pre-1)%3]
        cnt[pre%3]+=1

    print(n*(n+1)//2 - lose)

        
    
    # a = list(map(int, input().split()))


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
