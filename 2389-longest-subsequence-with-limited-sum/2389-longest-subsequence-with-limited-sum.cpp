class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        int n=nums.size();
        int m=queries.size();
        sort(nums.begin(),nums.end());

        vector<int>prefix(n,0);
        prefix[0]=nums[0];

        for(int i=1;i<n;i++){
            prefix[i]+=prefix[i-1]+nums[i];
        }

        vector<int> res;

        for(int i=0;i<m;i++){
            int ans=0;
            for(int j=0;j<n;j++){
                if(prefix[j]<=queries[i])
                ans=j+1;
                else
                break;
            }
            res.push_back(ans);

        }
        return res;
    }
};