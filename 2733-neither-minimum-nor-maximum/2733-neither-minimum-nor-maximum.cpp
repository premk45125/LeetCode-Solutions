class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());

        int mini=nums[0];
        int maxi=nums[n-1];

        for(int i=1;i<n-1;i++)
        {
            if(nums[i]!=mini && nums[i]!=maxi)
            return nums[i];
        }
        return -1;
        
    }
};