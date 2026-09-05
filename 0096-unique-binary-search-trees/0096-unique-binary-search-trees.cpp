class Solution {
public:
    int numTrees(int n) {
        vector<int> dp(n+1, 0);
        dp[0] = 1;

        for(int i=1; i <= n; i++){
            int total = 0;
            for(int j =0; j<i; j++){
                total += dp[j]*dp[i-1-j];
            }
            dp[i] = total;
        }

        return dp[n];
    }
};