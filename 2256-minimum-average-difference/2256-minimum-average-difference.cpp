class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int idx=-1;
        int n=nums.size();
        vector<long long >prefix(n,0);
        prefix[0]+=nums[0];
        for(int i=1;i<n;i++){
            prefix[i]+=nums[i]+prefix[i-1];
        }
        int mini=INT_MAX;

        for(int i=0;i<n;i++){
            int last=n-i-1;
            int diff=0;
            if(last==0)
            diff=prefix[i]/(i+1);
            else
            diff= abs( prefix[i]/(i+1)-(prefix[n-1]-prefix[i])/last);
            if(diff<mini){
                mini=diff;
                idx=i;
            }
        }
        return idx;
    }
};