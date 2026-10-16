class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int n = nums.size();
        long long MOD = 1e9 + 7;
        
        vector<long long> tree_sum(4 * n, 0);
        vector<long long> tree_sq_sum(4 * n, 0);
        vector<long long> lazy(4 * n, 0);
        
        auto apply = [&](int node, int l, int r, long long val) {
            long long len = r - l + 1;
            tree_sq_sum[node] = (tree_sq_sum[node] + 2 * val * tree_sum[node] % MOD + val * val % MOD * len % MOD) % MOD;
            tree_sum[node] = (tree_sum[node] + val * len % MOD) % MOD;
            lazy[node] = (lazy[node] + val) % MOD;
        };
        
        auto push_down = [&](int node, int l, int r) {
            if (lazy[node] != 0) {
                int mid = l + (r - l) / 2;
                apply(2 * node + 1, l, mid, lazy[node]);
                apply(2 * node + 2, mid + 1, r, lazy[node]);
                lazy[node] = 0;
            }
        };
        
        auto update = [&](auto& self, int node, int l, int r, int ql, int qr, long long val) -> void {
            if (ql <= l && r <= qr) {
                apply(node, l, r, val);
                return;
            }
            push_down(node, l, r);
            int mid = l + (r - l) / 2;
            if (ql <= mid) self(self, 2 * node + 1, l, mid, ql, qr, val);
            if (qr > mid) self(self, 2 * node + 2, mid + 1, r, ql, qr, val);
            
            tree_sum[node] = (tree_sum[2 * node + 1] + tree_sum[2 * node + 2]) % MOD;
            tree_sq_sum[node] = (tree_sq_sum[2 * node + 1] + tree_sq_sum[2 * node + 2]) % MOD;
        };
        
        long long total_ans = 0;
        unordered_map<int, int> last_seen;
        
        for (int i = 0; i < n; ++i) {
            int start_idx = last_seen.count(nums[i]) ? last_seen[nums[i]] + 1 : 0;
            
            update(update, 0, 0, n - 1, start_idx, i, 1);
            
            total_ans = (total_ans + tree_sq_sum[0]) % MOD;
            
            last_seen[nums[i]] = i;
        }
        
        return total_ans;
    }
};