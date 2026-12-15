class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        for (int i = 0; i < strs[0].size(); i++) {
            char current = strs[0][i];

            for (int j = 1; j < strs.size(); j++) {
                // Stop if we hit the end of another string or find a mismatch
                if (i == strs[j].size() || strs[j][i] != current) {
                    return strs[0].substr(0, i);
                }
            }
        }

        return strs[0];
    }
};