class Solution:
    def matchReplacement(self, s: str, sub: str, mappings: list[list[str]]) -> bool:
        
        n = len(s)
        m = len(sub)

        mp = {}

        for old, new in mappings :
            if old not in mp :
                mp[old] = set()
            mp[old].add(new)



        for i in range(n-m+1):
            point = 0
            for j in range(m) :
                if s[i+j] == sub[j] :
                    point+=1
                elif sub[j] in mp and s[i+j] in mp[sub[j]]:
                    point+=1
            
            if point == m :
                return True
        
        return False
