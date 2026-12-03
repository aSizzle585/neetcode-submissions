class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        
        numbers = {}

        for i in nums: 
            if numbers.get(i, 0) == 0: 
                numbers[i] = 1
            else:
                return True
        return False 
