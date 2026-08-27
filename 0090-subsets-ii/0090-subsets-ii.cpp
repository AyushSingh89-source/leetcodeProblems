class Solution {
public:
    vector<vector<int>> ans;
    vector<int> temp;

    void backtrack(int start, vector<int>& nums) {
        ans.push_back(temp);

        for (int i = start; i < nums.size(); i++) {
            if (i > start && nums[i] == nums[i - 1])
                continue;

            temp.push_back(nums[i]);
            backtrack(i + 1, nums);
            temp.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        backtrack(0, nums);
        return ans;
    }
};
