# Problem: Broken Keys
# Platform: CodeChef
# URL: https://www.codechef.com/START270C/problems/BROKENKEYS
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    n = int(input())

    s = input().strip()

    cans = ""
    cnt = 1

    for i in range(1,n) :
        if s[i] == s[i-1] :
            cnt+=1
        else :
            if cnt%2 :
                cans += s[i-1]
            cnt = 1
    if cnt % 2:
        cans += s[-1]

    ans = ""
    for c in "abcdefghijklmnopqrstuvwxyz" :
        if c not in cans :
            ans += c
            
    print(''.join(ans))
    
    
    # a = list(map(int, input().split()))


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
