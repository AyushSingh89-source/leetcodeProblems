class Solution {
public:
    int search(vector<int>& nums, int target) {
        int first=0;
        int last=nums.size()-1;
        int mid;
        while(first <= last){
            mid = first + (last - first)/2;

            if(nums[mid] == target) 
            return mid;

            if(nums[first] <= nums[mid])   // left half sorted
            {
                if(nums[first] <= target && target < nums[mid])
                    last = mid - 1;
                else
                    first = mid + 1;
            }
            else   // right half sorted
            {
                if(nums[mid] < target && target <= nums[last])
                    first = mid + 1;
                else
                    last = mid - 1;
            }
        }
        return -1;
    }
};