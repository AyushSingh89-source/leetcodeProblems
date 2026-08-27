class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int rows = obstacleGrid.size();
        int cols = obstacleGrid[0].size();

        if (obstacleGrid[0][0] == 1) {
            return 0;
        }

        vector<vector<long long>> dp(rows, vector<long long>(cols, 0));

        dp[0][0] = 1;

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                
                if (r == 0 && c == 0) continue;

                if (obstacleGrid[r][c] == 1) {
                    dp[r][c] = 0;
                } else {
                    long long waysFromTop = (r > 0) ? dp[r - 1][c] : 0;
                    
                    long long waysFromLeft = (c > 0) ? dp[r][c - 1] : 0;
                    
                    dp[r][c] = waysFromTop + waysFromLeft;
                }
            }
        }

        return dp[rows - 1][cols - 1];
    }
};