class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::vector<int> result;
        std::unordered_map<int, int> counts;

        // populate frequency hashmap
        for (int num : nums) {
            counts[num]++;
        }

        std::vector<std::pair<int, int>> pairs;
        for (const auto& count : counts) {
            pairs.push_back({count.second, count.first});
        }

        std::sort(pairs.rbegin(), pairs.rend());

        for (size_t i=0; i<k; i++) {
            result.push_back(pairs[i].second);
        }

        return result;
    }
};
