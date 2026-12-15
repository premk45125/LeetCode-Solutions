class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<bool>>visited(m,vector<bool>(n,false));
        vector<int>dr={-1,0,1,0};
        vector<int>dc={0,1,0,-1};
        vector<vector<int>>ans;
        queue<pair<int,int>>q;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!visited[i][j]&& land[i][j]==1){
                    q.push({i,j});
                    visited[i][j]=true;
                    int maxX=i;
                    int miniX=i;
                    int maxY=j;
                    int miniY=j;
                    while(!q.empty()){
                        int r=q.front().first;
                        int c=q.front().second;
                        q.pop();

                        for(int k=0;k<4;k++){
                            int row=r+dr[k];
                            int col=c+dc[k];
                            if(row>=0 && row <m && col>=0 && col<n && !visited[row][col] && land[row][col]==1){
                                visited[row][col]=true;
                                maxX=max(maxX,row);
                                maxY=max(maxY,col);
                                miniX=min(miniX,row);
                                miniY=min(miniY,col);
                                q.push({row,col});

                            }
                        }

                    }
                    ans.push_back({miniX,miniY,maxX,maxY});
                }

            }
        }
        return ans;
    }
};