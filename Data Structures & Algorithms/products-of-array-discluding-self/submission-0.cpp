class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int zeroCount = 0;
        int mul = 1;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                zeroCount++;
            }
            mul = mul * nums[i];
        }

        vector<int> temp(nums.size(), 0);
        if (zeroCount > 1) {
            return temp;
        }

        if (zeroCount == 0) {
            for (int i = 0; i < nums.size(); i++) {
                temp[i]=mul/nums[i];
            }
        }

        if (zeroCount == 1) {
            mul=1;
            for (int i = 0; i < nums.size(); i++) {
                if (nums[i] != 0) {
                    mul = mul * nums[i];
                }
            }

            for (int i = 0; i < nums.size(); i++) {
                if (nums[i] == 0) {
                    temp[i] = mul;
                } else {
                    temp[i] = 0;
                }
            }
        }

        return temp;
    }
};
