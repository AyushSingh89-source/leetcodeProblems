
class Solution {
public:
    vector<int> memo;

    int solve(int i, int n, vector<int>& costs) {

        // Base case: reached destination
        if (i == n) {
            return 0;
        }

        // Already calculated
        if (memo[i] != -1) {
            return memo[i];
        }

        int ans = INT_MAX;

        // Try jumps of 1, 2 and 3
        for (int jump = 1; jump <= 3; jump++) {

            int j = i + jump;

            if (j <= n) {
                int cost = costs[j - 1] + jump * jump;

                ans = min(ans, cost + solve(j, n, costs));
            }
        }

        return memo[i] = ans;
    }

    int climbStairs(int n, vector<int>& costs) {

        memo.assign(n + 1, -1);

        return solve(0, n, costs);
    }
};
