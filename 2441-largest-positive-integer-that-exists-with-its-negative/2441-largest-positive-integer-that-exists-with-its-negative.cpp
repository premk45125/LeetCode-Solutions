class Solution {
public:
    int findMaxK(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        unordered_map<int,int>mpp;
        int maxi=-1;

        for(int i=0;i<n;i++){
            if(nums[i]<0)
            mpp[nums[i]]++;
            else{
                if(mpp.find(-nums[i])!=mpp.end()){
                    maxi=max(maxi,nums[i]);
                }
                
            }
        }
        return maxi;
        
    }
};