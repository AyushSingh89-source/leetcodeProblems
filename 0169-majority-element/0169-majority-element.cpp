class Solution {
public:
    int majorityElement(vector<int>& nums) {

        unordered_map<int,int> freq;
        int n = nums.size();

        for(int i=0; i<n; i++){
            int x = nums[i];
            freq[x]++;
            if(freq[x] > n/2){
                return x;
            }
        }

        return -1; // majority always exists so won't reach here
    }
};
