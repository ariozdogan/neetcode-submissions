class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::unordered_set<int> hashset(nums.begin(), nums.end());
        int max_length = 0;

        for (int num : hashset) {
            if (hashset.count(num-1)) continue;

            int length = 1;
            while (hashset.count(num+length)) {
                length++;
            }

            max_length = std::max(length, max_length);
        }
        
        return max_length;
    }
};
