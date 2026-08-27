class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        
        // Create a checklist of size 'n', all set to 'false' initially
        vector<bool> dp(n, false);
        
        // We can always reach our starting point
        dp[0] = true;
        
        // Go through each spot one by one
        for (int i = 0; i < n; i++) {
            
            // Only try jumping if we actually reached this current spot
            if (dp[i] == true) {
                
                // Try all possible jump lengths from 1 up to the max jump length
                for (int j = 1; j <= nums[i]; j++) {
                    
                    // Make sure we don't accidentally jump past the end of the array
                    if (i + j < n) {
                        // Mark the future spot as reachable!
                        dp[i + j] = true; 
                    }
                }
            }
        }
        
        // Return whatever is checked off for the very last spot
        return dp[n - 1];
    }
};