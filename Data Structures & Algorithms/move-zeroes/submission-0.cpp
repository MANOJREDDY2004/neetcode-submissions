class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        
        int j=0;

        for(int i=0;i<size(nums);i++){
            if(nums[i] != 0){

                int temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp; 

                j++;
            }
        }
    }
};