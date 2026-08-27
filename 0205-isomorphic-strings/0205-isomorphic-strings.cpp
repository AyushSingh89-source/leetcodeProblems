class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.size() != t.size()) return false;

        unordered_map<char, char> mapping;
        unordered_set<char> mappedChars;

        for (int i = 0; i < s.size(); i++) {
            char c1 = s[i], c2 = t[i];

            // If already mapped, check consistency
            if (mapping.count(c1)) {
                if (mapping[c1] != c2) return false;
            } else {
                // If c2 is already mapped from some other char, invalid
                if (mappedChars.count(c2)) return false;

                // Create new mapping
                mapping[c1] = c2;
                mappedChars.insert(c2);
            }
        }
        return true;
    }
};
