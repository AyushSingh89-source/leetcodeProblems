class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            nums[i] = abs(nums[i]);
        }
        
        sort(nums.begin(), nums.end());
        
        long long result = 0;
        int n = nums.size();
        
        int subtractCount = n / 2;
        
        for (int i = 0; i < n; i++) {
            long long square = (long long)nums[i] * nums[i];
            
            if (i < subtractCount) {
                result -= square;
            } else {
                result += square;
            }
        }
        
        return result;
    }
};