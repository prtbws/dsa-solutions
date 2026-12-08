from itertools import accumulate

class Solution:
    def minimumAverageDifference(self, nums: list[int]) -> int:
        n = len(nums)
        pre = list(accumulate(nums))
        total_sum = pre[-1]
        
        ans = -1
        mn = float('inf')

        # Iterate through all n indices (0 to n - 1)
        for i in range(n):
            lft = pre[i] // (i + 1)
            
            rgt = 0 if i == n - 1 else (total_sum - pre[i]) // (n - i - 1)
            
            avg_diff = abs(lft - rgt)
            
            if avg_diff < mn:
                mn = avg_diff
                ans = i
                
        return ans