class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int result = 0;
        int l = 0;
        std::unordered_set<int> char_set;

        for (int r=0; r<s.size(); r++) {
            while (char_set.contains(s[r])) {
                char_set.erase(s[l]);
                l++;
            }

            char_set.insert(s[r]);
            result = std::max(result, r-l+1);
        }

        return result;
    }
};
