class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.length();
        unordered_map<char,int>freq;
        for(auto it:s){
            freq[it]++;
        }
        vector<pair<int,char>> v;
        for(auto it:freq){
            v.push_back({it.second,it.first});
        }
        int size=v.size();
        sort(v.begin(),v.end());
        int count=0;
        int i=0;
        if(size<=k)
        return 0;
        else
        {
          int diff=size-k;
          
          while(diff--){
            count+=v[i].first;
            i++;

          }
        }
        return count;
        
    }
};