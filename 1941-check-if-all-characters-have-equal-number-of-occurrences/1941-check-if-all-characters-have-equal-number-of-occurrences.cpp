class Solution {
public:
    bool areOccurrencesEqual(string s) {
        unordered_map<char,int>freq;
        int count=0;
        for(auto it:s)
        {
        freq[it]++;
        count=freq[it];
        
        }
       
       for(auto it:freq){
        if(it.second!=count)
        return false;
       }
       return true;
        
    }
};