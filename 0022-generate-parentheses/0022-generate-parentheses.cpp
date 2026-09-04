class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<vector<string>> dp(n + 1);
        dp[0] = {""};

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                for (int a = 0; a < (int)dp[j].size(); a++) {
                    for (int b = 0; b < (int)dp[i - 1 - j].size(); b++) {
                        string s = "(" + dp[j][a] + ")" + dp[i - 1 - j][b];
                        dp[i].push_back(s);
                    }
                }
            }
        }

        return dp[n];
    }
};