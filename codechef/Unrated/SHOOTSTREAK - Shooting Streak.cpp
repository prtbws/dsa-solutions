# Problem: Shooting Streak
# Platform: CodeChef
# URL: https://www.codechef.com/START270C/problems/SHOOTSTREAK
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    n = int(input())
    s = input().strip()

    ans = 0

    for i in range(n) :
        if i>0 and s[i] == '1' :
            if  s[i-1] == '1' :
                ans += 2
            elif  s[i-1] == '0':
                ans += 1

        elif i==0 and s[i] == '1' :
            ans += 1

    print(ans)
        
            
    # a = list(map(int, input().split()))


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
