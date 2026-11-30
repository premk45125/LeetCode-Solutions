class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int m=mat.size();
        int n=mat[0].size();
        vector<int>total(m,0);
        for(int i=0;i<m;i++){

            for(int j=0;j<n;j++){
                if(mat[i][j]==1)
                total[i]++;
            }
        }
        vector<pair<int,int>>v;
        for(int i=0;i<m;i++){
            v.push_back({total[i],i});
        }
        sort(v.begin(),v.end());
        vector<int>ans;
        for(int i=0;i<k;i++){
            ans.push_back(v[i].second);
        }
        return ans;
        
    }
};