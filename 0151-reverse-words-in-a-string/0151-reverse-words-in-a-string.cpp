class Solution {
public:
    string reverseWords(string s) {
        string ans = "";
        int n = s.size();

        for (int i = n - 1; i >= 0; i--) {

            if (s[i] == ' ') continue;   // skip spaces

            int end = i;

            // go left until space or start
            for (i; i >= 0 && s[i] != ' '; i--);

            int start = i + 1;

            if (ans != "") ans += " ";

            for (int k = start; k <= end; k++) {
                ans += s[k];
            }
        }
        return ans;
    }
};