class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int> seen;
        int diff = 0;

        for(int i =0; i<nums.size(); i++){

            diff = target - nums[i];

            if(seen.find(diff) != seen.end()){
                return {seen[diff], i};
            }
            
            seen[nums[i]] = i;
        }
        return {};
    }
};
