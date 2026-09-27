class Solution {
public:
    string removeDuplicateLetters(string s) {

        vector<int> count(26, 0);

        for(int i = 0; i < s.size(); i++) {
            int index = s[i] - 'a';
            count[index]++;
        }

        vector<bool> visited(26, false);

        string result = "";

        for(int i = 0; i < s.size(); i++) {

            char current = s[i];

            count[current - 'a']--;

            if(visited[current - 'a']) {
                continue;
            }

            while(!result.empty() && result.back() > current && count[result.back() - 'a'] > 0) {

                visited[result.back() - 'a'] = false;
                result.pop_back();
            }

            result.push_back(current);
            visited[current - 'a'] = true;
        }

        return result;
    }
};