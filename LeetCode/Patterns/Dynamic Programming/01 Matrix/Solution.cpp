class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {

        int m=mat.size();
        int n=mat[0].size();


        // vector<vector<int>> ans(m,vector<int>(n,0));
        
        vector<vector<bool>> vis(m,vector<bool>(n,false));

        queue<pair<pair<int,int>,int>> q;


        for(int i=0;i<m;i++){
            for(int j=0;j<mat[i].size();j++){
                if(mat[i][j]==0){
                    q.push({{i,j},0});
                }
            }
        }

        while(!q.empty()){
            int r=q.front().first.first;
            int c=q.front().first.second;
            int d=q.front().second;

            q.pop();
            if(r-1>=0 && c>=0 && r-1<m && c<n &&  mat[r-1][c]==1 && vis[r-1][c]==false){
                q.push({{r-1,c},d+1});
                mat[r-1][c]=d+1;
                vis[r-1][c]=true;
            }
             if(r+1>=0 && c>=0 && r+1<m && c<n &&  mat[r+1][c]==1 && vis[r+1][c]==false){
                q.push({{r+1,c},d+1});
                mat[r+1][c]=d+1;
                vis[r+1][c]=true;
            }
             if(r>=0 && c-1>=0 && r<m && c-1<n &&  mat[r][c-1]==1 && vis[r][c-1]==false){
                q.push({{r,c-1},d+1});
                mat[r][c-1]=d+1;
                vis[r][c-1]=true;
            }
            if(r>=0 && c+1>=0 && r<m && c+1<n &&  mat[r][c+1]==1 && vis[r][c+1]==false){
                q.push({{r,c+1},d+1});
                mat[r][c+1]=d+1;
                vis[r][c+1]=true;
        }
        }

        return mat;
      
    }
};