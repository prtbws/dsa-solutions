class Solution:
    def appealSum(self, s: str) -> int:
        
        prev = [-1]*26

        contribution = 0
        n = len(s)
        for i in range(n) :
            idx = ord(s[i])-ord('a')
            contribution += (i-prev[idx])*(n-i)
            prev[idx] = i

        return contribution
