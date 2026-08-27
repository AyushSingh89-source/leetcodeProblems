class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0, first = 0, second = 0;
        while (second < nums.size()) {
            if (nums[second] == 1) {
                second++;
            } else {  // nums[second] == 0
                count = max(count, second - first);
                first = second + 1;
                second++;
            }
        }

        // handle trailing 1s
        count = max(count, second - first);

        return count;
    }
};
