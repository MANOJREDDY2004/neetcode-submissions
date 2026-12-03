class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        seen = {}

        for i,n in enumerate(nums):
            diff = target - n
            
            if diff in seen:
                pervious_index = seen[diff]

                return [pervious_index , i]

            seen[n] = i