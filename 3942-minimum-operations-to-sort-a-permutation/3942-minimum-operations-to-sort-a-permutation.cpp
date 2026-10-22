class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();

        int zero = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) {
                zero = i;
                break;
            }
        }

        bool inc = true, dec = true;
        for (int i = 0; i < n; i++) {
            int next = nums[(i + 1) % n];
            if (next != (nums[i] + 1) % n) inc = false;
            if (next != (nums[i] - 1 + n) % n) dec = false;
        }

        if (!inc && !dec) return -1;

        int ans = INT_MAX;

        if (inc) {
            ans = min(ans, zero);
            ans = min(ans, 2 + (n - zero) % n);
        }
        if (dec) {
            ans = min(ans, (zero + 1) % n + 1);
            ans = min(ans, 1 + (n - 1 - zero));
        }

        return ans;
    }
};