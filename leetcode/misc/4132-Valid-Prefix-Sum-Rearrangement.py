class Solution:
    def rearrangeArray(self, nums: list[int], k: int) -> list[int]:

        # nums.sort()

        if sum(nums) == k or (len(set(nums))==1 and nums[-1]==k) :

            return []

        if sum(nums) < k:
            return nums

        pre = 0
        n = len(nums)

        for i in range(len(nums)) :

            pre += nums[i]

            if pre > k :
                return nums

            if pre == k :

                if (len(set(nums))) == 1 :
                    return []

                for r in range(i+1, n) :
                    if nums[i] != nums[r] :
                        nums[i], nums[r] = nums[r], nums[i]
                        return nums
                
                for l in range(i) :

                    if nums[i] != nums[l] :
                        nums[i], nums[l] = nums[l], nums[i]
                        nums[i+1], nums[i] = nums[i], nums[i+1]
                        return nums