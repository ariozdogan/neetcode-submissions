class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        std::vector<int> result(nums.size());

        int prefix = 1;
        for (size_t i=0; i<nums.size(); i++) {
            result[i] = prefix;
            prefix *= nums[i];
        }

        int suffix = 1;
        for (int i=nums.size()-1; i>=0; i--) { // can't assign size_t to int
            result[i] *= suffix;
            suffix *= nums[i];
        }

        return result;
    }
};
