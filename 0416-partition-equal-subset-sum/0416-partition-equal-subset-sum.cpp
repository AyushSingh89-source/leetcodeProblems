class Solution {
public:
// agr sum odd hai to false return karna hai and and even hai to sum ko 2 se divide krke uss target ko achieve krna h 
// agr target achieve hota hai to we will return trues
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }
        
        if (sum % 2 != 0) {
            return false;
        } 
        else {
            int target = sum / 2;
            vector<bool> dp(target + 1, false);
            dp[0] = true;
            
            for (int i = 0; i < nums.size(); i++) {
                for (int j = target; j >= nums[i]; j--) {
                    if (dp[j - nums[i]] == true) {
                        dp[j] = true;
                    }
                }
            }
            
            return dp[target];
        }
    }
};