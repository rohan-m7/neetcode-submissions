class Solution:
    def firstMissingPositive(self, nums: List[int]) -> int:
        bit = 0
        for n in nums:
            if n > 0:
                bit = bit | (1 << n)
        
        for i in range(1, len(nums)+ 2):
            if not (bit & (1<<i)):
                return i
        

