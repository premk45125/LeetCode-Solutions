class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>freq;
        for(auto it:nums){
            freq[it]++;
        }
        vector<pair<int,int>>v;
        for(auto it:freq){
            v.push_back({it.first,it.second});
        }
        sort(v.rbegin(),v.rend());
        vector<int>res;
        int count=0;
        for(auto it:v){
            res.push_back(it.first);
            count++;
            if(count==k)
            break;
        }
        return res;

    }
};