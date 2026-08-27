class Solution {
public:
    void sortColors(vector<int>& nums) {
        for (int first = 0; first < nums.size() - 1; first++) {
        int second = first;
        for (int i = first + 1; i < nums.size(); i++) {
            if (nums[i] < nums[second]) {
                second = i;
            }
        }
        swap(nums[first], nums[second]);
    }
    }
};