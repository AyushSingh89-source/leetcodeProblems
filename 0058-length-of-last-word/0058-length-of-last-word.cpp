class Solution {
public:
    int lengthOfLastWord(string s) {
        int ans = 0;
        int n = s.size();

        for(int i=n-1; i>=0; i--){
            if(s[i] != ' ' ){
                ans++;
            }
            if(s[i] == ' '){
                if(ans == 0){
                    continue;
                }

                return ans;
            }
        }
        return ans;
    }
};