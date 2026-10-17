class Solution {
public:

    int digiSum(int num) {
        int result = 0;

        while (num > 0) {
            result += num % 10;
            num /= 10;
        }

        return result;
    }

    int minSwaps(vector<int>& nums) {

        int n = nums.size();

        vector<pair<int, int>> arr;

        for (int i = 0; i < n; i++) {
            arr.push_back({digiSum(nums[i]), nums[i]});
        }

        sort(arr.begin(), arr.end());

        vector<int> target(n);

        unordered_map<int, int> index;

        for (int i = 0; i < n; i++) {
            index[nums[i]] = i;
        }

        for (int i = 0; i < n; i++) {
            target[i] = index[arr[i].second];
        }

        vector<bool> visited(n, false);

        int swaps = 0;

        for (int i = 0; i < n; i++) {
            if (visited[i] || target[i] == i) {
                continue;
            }

            int cycleSize = 0;
            int j = i;

            while (!visited[j]) {
                visited[j] = true;
                j = target[j];
                cycleSize++;
            }
            swaps += cycleSize - 1;
        }

        return swaps;
    }
};