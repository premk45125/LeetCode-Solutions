class Solution {
public:
    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& items1, vector<vector<int>>& items2) {
        unordered_map<int,int> freq;

        for(auto it:items1){
            freq[it[0]]+=it[1];
        }
         for(auto it:items2){
            freq[it[0]]+=it[1];
        }
        vector<vector<int>>ans;

        for(auto it:freq){
            ans.push_back({it.first,it.second});
        }
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};