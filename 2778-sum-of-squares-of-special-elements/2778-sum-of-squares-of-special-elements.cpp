class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        stack<int> st;
        int n = nums.size();
        for(int i=0; i<n; i++){
            int track = i+1;
            if(n%track == 0){
                st.push(nums[i]);
            }
        }

        int ans = 0;
        while(!st.empty()){
            ans = ans + st.top()*st.top();
            st.pop();
        }

        return ans;
    }
};