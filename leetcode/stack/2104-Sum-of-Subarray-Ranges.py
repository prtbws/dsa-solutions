class Solution:
    def subArrayRanges(self, nums: list[int]) -> int:
        ran = 0
        n =len(nums)
        for i in range(n) :
            largest = nums[i]
            smallest = nums[i]
            for j in range(i, n) :
                largest = max(largest, nums[j])
                smallest = min(smallest, nums[j])
                ran += largest-smallest

        return ran