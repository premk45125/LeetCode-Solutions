class Solution {
public:
    string largestGoodInteger(string num) {
        int n=num.length();
        vector<string> v={"999","888","777","666","555","444","333","222","111","000"};

        for(int i=0;i<10;i++){
            if(num.find(v[i])!=string::npos)
            return v[i];

        }
        return "";
        
    }
};