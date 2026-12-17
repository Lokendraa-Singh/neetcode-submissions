class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> mpp;
        vector<int>result;
        for (int i = 0; i < nums.size(); i++) {
            mpp[nums[i]]++;
        }

        vector<pair<int, int>> v(mpp.begin(), mpp.end());

        sort(v.begin(), v.end(), [](auto& a, auto& b) { return a.second < b.second; });

        for(auto it=v.rbegin();it!=v.rend();it++){
            if(k!=0){
                result.push_back(it->first);
                k--;
            }
        }

        return result;
    }
};
