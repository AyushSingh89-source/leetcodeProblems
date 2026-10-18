class Solution {
public:
    const long long MOD = 1000000007;

    long long C[1005][1005];

    long long solve(vector<int>& nums) {
        int n = nums.size();

        if (n <= 2)
            return 1;

        vector<int> left;
        vector<int> right;

        int root = nums[0];

        for (int i = 1; i < n; i++) {
            if (nums[i] < root)
                left.push_back(nums[i]);
            else
                right.push_back(nums[i]);
        }

        long long leftWays = solve(left);
        long long rightWays = solve(right);

        int L = left.size();
        int R = right.size();

        long long waysToInterleave = C[L + R][L];

        return (((waysToInterleave * leftWays) % MOD) 
                * rightWays) % MOD;
    }

    int numOfWays(vector<int>& nums) {

        for (int i = 0; i <= 1000; i++) {
            C[i][0] = 1;

            for (int j = 1; j <= i; j++) {
                C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % MOD;
            }
        }
        return (solve(nums) - 1 + MOD) % MOD;
    }
};