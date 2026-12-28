class Solution:
    def minLights(self, lights: list[int]) -> int:
        
        n = len(lights)
        diff = [0]*n

        for i in range(n) : #O(N)
            v = lights[i]
            if v != 0 :

                l = max(i-v, 0)
                r = i+v+1

                if l>=0 :
                    diff[l]+=1
                if r<n :
                    diff[r]-=1
        
        for i in range(1, n) : #O(N)

            diff[i] += diff[i-1]


        ans = 0
        cnt = 0

        for i in range(n) : #O(N)

            if diff[i] == 0 :
                cnt+=1
            
            else :

                ans += (cnt+2)//3
                cnt = 0

        ans += (cnt+2)//3

        return ans