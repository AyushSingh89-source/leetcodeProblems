//kadane's algorithm
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int current_max =nums[0];
        int global_max=nums[0];

        for(int i=1;i<nums.size();i++){
            current_max= max(nums[i],nums[i]+current_max);

            if(current_max > global_max){
                global_max = current_max;
            }
        }
        return global_max;
    }
};