class Solution {
public:
    bool halvesAreAlike(string s) {
        int n=s.length();
        int mid=n/2;
        string s1=s.substr(0,n/2);
        string s2=s.substr(mid,n/2);
        int count1=0;
        int count2=0;
        for(auto it:s1){
            if(it=='a'||it=='A'||it=='e'||it=='E'||it=='i'||it=='I'||it=='o'||it=='O'||it=='u'||it=='U')
            count1++;
        }
        for(auto it:s2){
            if(it=='a'||it=='A'||it=='e'||it=='E'||it=='i'||it=='I'||it=='o'||it=='O'||it=='u'||it=='U')
            count2++;
        }
        return count1==count2;
    }
};