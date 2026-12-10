
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;

        for(int i = 0; i < nums.size(); i++) {
            mpp[nums[i]] = i;
        }

        for(auto &it : operations) {
            int from = it[0];
            int to = it[1];

            int idx = mpp[from];

            nums[idx] = to;

            mpp.erase(from);
            mpp[to] = idx;
        }

        return nums;
    }
};
