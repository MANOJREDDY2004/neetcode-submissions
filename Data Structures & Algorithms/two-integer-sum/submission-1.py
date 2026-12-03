class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        seen = {}

        for i,n in enumerate(nums):
            diff = target - n
            
            if diff in seen:
                previous_index = seen[diff]

                return [previous_index , i]

            seen[n] = i