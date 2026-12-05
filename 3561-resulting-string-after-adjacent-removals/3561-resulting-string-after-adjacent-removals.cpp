class Solution {
public:
    string resultingString(string s) {
        int n=s.length();
        string res="";

        stack<char>st;

        for(int i=0;i<n;i++){
            if(st.empty())
            st.push(s[i]);
            else if ((s[i]=='a' && st.top()=='z')||(s[i]=='z'&&st.top()=='a'))
            st.pop();
            else if (abs(s[i]-st.top())==1)
            st.pop();
            else
            st.push(s[i]);
        }
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;

        
    }
};