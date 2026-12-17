class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        unordered_map<int, bool> mpp;
        int count = 0;
        int ans = INT_MIN;

        if (nums.size() == 0) {
            return 0;
        }

        if (nums.size() == 1) {
            return 1;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (mpp.empty()) {
                mpp[nums[i]] = true;
                count++;
            } else if (nums[i - 1] + 1 == nums[i] && mpp[nums[i]] == false) {
                count++;
                mpp[nums[i]]=true;
            } else if(nums[i-1]+1<nums[i]){
                count = 1;
            }

            ans = max(ans, count);
        }

        return ans;
    }
};
