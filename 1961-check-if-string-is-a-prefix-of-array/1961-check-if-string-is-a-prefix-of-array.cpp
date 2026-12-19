class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.length();
        string st="";
        vector<string>res;
        for(auto it:words){
            st+=it;
            res.push_back(st);
        }
       
        for(int i=0;i<res.size();i++){
            if(s==res[i])
            return true;
            else if(res[i].length()>n)
            break;
        }
        return false;
    }
};