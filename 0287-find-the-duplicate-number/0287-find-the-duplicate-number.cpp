class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        // Phase 1: Finding the intersection point in the cycle
        int slow = nums[0];
        int fast = nums[0];
        
        do {
            slow = nums[slow];          // Move 1 step
            fast = nums[nums[fast]];    // Move 2 steps
        } while (slow != fast);
        
        // Phase 2: Finding the entrance to the cycle (the duplicate)
        slow = nums[0];                 // Reset slow to start
        while (slow != fast) {
            slow = nums[slow];          // Move both 1 step
            fast = nums[fast];
        }
        
        return slow;
    }
};