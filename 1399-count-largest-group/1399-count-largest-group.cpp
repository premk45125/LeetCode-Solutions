class Solution {
public:
    int countLargestGroup(int n) {
        unordered_map<int,int>freq;

        for(int i=1;i<=n;i++){
            int sum=0;
            int num=i;
            while(num>0){
                int r=num%10;
                sum+=r;
                num/=10;
            }
            freq[sum]++;
        }
        vector<int>v;
        for(auto it:freq){
            v.push_back(it.second);
        }   
        sort(v.begin(),v.end());     
        int size=v.size();
        int maxi=v[size-1];
        int count=0;
        int i=size-1;
        while(i>=0 && v[i]==maxi){
            count++;
            i--;
        }
        return count;
    }
};