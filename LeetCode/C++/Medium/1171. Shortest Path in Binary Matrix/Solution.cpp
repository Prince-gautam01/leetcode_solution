class Solution {

    bool isValid( vector<vector<int>> &vis,int i,int j,vector<vector<int>>& grid,int n){
        if(i>=0 && j>=0 && i<n && j<n && vis[i][j]==0 && grid[i][j]==0){
            return true;
        }
        return false;
    }
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int n=grid.size();
        if(grid[0][0]==1 || grid[n-1][n-1]==1){
            return -1;
        }
        vector<vector<int>> vis(n,vector<int>(n,0));

        // int ans=1;

         queue<pair<int,pair<int,int>>> q;
          q.push({1,{0,0}});
          vis[0][0]=1;
    
                    while(!q.empty()){
                        int r=q.front().second.first;
                        int c=q.front().second.second;
                        int d=q.front().first;

                        if(r==n-1 && c==n-1){
                            return d;
                        }

                         q.pop();

                         for(int x=-1;x<=1;x++){
                            for(int y=-1;y<=1;y++){

                                int nr=r+x;
                                int nc=c+y;

                                if(isValid(vis,nr,nc,grid,n)){
                                    q.push({d+1,{nr,nc}});
                                    vis[nr][nc]=1;
                                }

                            }
                         }
                    }

                

        return -1 ;
        
    }
};