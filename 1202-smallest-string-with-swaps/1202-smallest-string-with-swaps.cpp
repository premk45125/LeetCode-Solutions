class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.length();
        vector<vector<int>>v(n,vector<int>());
        vector<string>st(n,"");

        for(auto it:pairs){
            v[it[0]].push_back(it[1]);
            v[it[1]].push_back(it[0]);

        }

        vector<bool>visited(n,false);
        queue<int>q;
        
        for(int i=0;i<n;i++){
            if(!visited[i]){
                q.push(i);
        visited[i]=true;
        vector<int>arr;
        vector<char>ch;
        
        while(!q.empty()){
            int node=q.front();
            q.pop();
            arr.push_back(node);
        ch.push_back(s[node]);
       for(auto it : v[node]){
    if(!visited[it]){
        visited[it] = true;
        q.push(it);
    }
}
        }
        sort(arr.begin(),arr.end());
        sort(ch.begin(),ch.end());

        int size=arr.size();
        for(int j=0;j<size;j++){
            st[arr[j]]+=ch[j];
        }
            }
        }
        string res="";
        for(auto it:st)
        res+=it;
        return res;
        
    }
};