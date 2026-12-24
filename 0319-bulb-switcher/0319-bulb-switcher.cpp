class Solution {
public:
    int bulbSwitch(int n) {
        if(n<=1)
        return n;
        if( n==2 || n==3)
        return 1;
        if(n==4)
        return 2;
        vector<int>v(n,0);
        int i=0;
        int one=2;
        int count=0;
        while(i<n){
        v[i]=1;
        count++;
        i+=one;
        one+=2;
        i++;
        
        } 
        return count;
    }
};