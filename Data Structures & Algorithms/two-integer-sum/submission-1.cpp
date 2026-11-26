class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
      std::vector<int> result;
      std::unordered_map<int, int> hashmap;

      for (size_t i=0; i<nums.size(); i++) {
        int difference = target - nums[i];

        if (hashmap.contains(difference)) {
            result.push_back(hashmap[difference]);
            result.push_back(i);
            return result;
        }
        hashmap[nums[i]] = i;
      }
      return result;
    }
};
