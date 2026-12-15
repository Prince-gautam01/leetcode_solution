class Solution {
    private:
    bool isValid( vector<vector<int>> &vis,int i,int j,vector<vector<char>>& grid,int m,int n){
        if(i>=0 && j>=0 && i<m && j<n && grid[i][j]=='1' && vis[i][j]==0){
            return true;
        }
        return false;
    }
public:
    int numIslands(vector<vector<char>>& grid) {

        int m=grid.size();
        int n=grid[0].size();

        vector<vector<int>> vis(m,vector<int>(n,0));

        int cnt=0;
        queue<pair<int,int>> q;

        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(vis[i][j]==0  && grid[i][j]=='1'){
                    cnt++;
                    q.push({i,j});
                    vis[i][j]=1;

                    while(!q.empty()){
                        int k=q.front().first;
                        int l=q.front().second;

                        q.pop();


                        //down
                        if(isValid(vis,k+1,l,grid,m,n)){
                            q.push({k+1,l});
                            vis[k+1][l]=1;
                        }

                        //up
                        if(isValid(vis,k-1,l,grid,m,n)){
                            q.push({k-1,l});
                            vis[k-1][l]=1;
                        }

                        //left
                        if(isValid(vis,k,l-1,grid,m,n)){
                            q.push({k,l-1});
                            vis[k][l-1]=1;
                        }

                        //right
                        if(isValid(vis,k,l+1,grid,m,n)){
                            q.push({k,l+1});
                            vis[k][l+1]=1;
                        }
                    }

                }

            }
        }

        
        return cnt;
    }
};