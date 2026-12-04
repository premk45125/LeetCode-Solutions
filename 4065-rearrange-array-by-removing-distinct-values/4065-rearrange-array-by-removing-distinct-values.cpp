class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        unordered_map<int,int>freq;
        int maxi=0;
        for(auto it:nums){
            freq[it]++;
            maxi=max(maxi,freq[it]);
        }
        vector<pair<int, int>> v(freq.begin(), freq.end());
        sort(v.begin(), v.end());
        while(maxi--){
                 for (auto &p : v) {
         if(p.second >=1){
            ans.push_back(p.first);
            p.second-=1;;
         }
}
        }
        return ans;
    }
};