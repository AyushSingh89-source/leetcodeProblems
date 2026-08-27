class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int first =0;
        int second =1;
        while(second<nums.size()){
            
            if(nums[first]==nums[second]){
                first= first +2;
                second= second+2;
            }
            else
            return nums[first];
        }
        return nums[first];
    }
};