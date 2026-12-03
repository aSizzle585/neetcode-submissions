class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:

        seen = set()
        for n in range(len(nums)): 
            seen.add(nums[n])
            if len(seen) != (n+1):
                return True
        
        return False