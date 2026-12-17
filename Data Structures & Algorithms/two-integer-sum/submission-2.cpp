class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }

        for (int i = 0; i < nums.size(); i++) {
            int temp = target - nums[i];

            if (mpp.find(temp) != mpp.end()) {
                if (i != mpp[temp]) {
                    return {i, mpp[temp]};
                }
            }
        }

        return {-1, -1};
    }
};
