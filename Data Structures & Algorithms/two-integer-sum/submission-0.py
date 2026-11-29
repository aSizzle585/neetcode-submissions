class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:

        seen = {}

        for n in range(len(nums)): 

            attempt = target - nums[n]

            if attempt in seen:
                return [seen[attempt], n]

            seen[nums[n]] = n

            

            

            
            