class Solution {

private:
    bool isValid(vector<vector<int>> &vis,int i,int j,vector<vector<char>>& board,int m,int n){
        if(i>=0 && j>=0 && i<m && j<n && board[i][j]=='X' && vis[i][j]==0){
            return true;
        }
        return false;
    }
public:
    int countBattleships(vector<vector<char>>& board) {

        int m=board.size();
        int n=board[0].size();
        int ans=0;

        vector<vector<int>> vis(m,vector<int>(n,0));

        queue<pair<int,int>> q;

        for(int i=0;i<m;i++){
            for(int j=0;j<board[i].size();j++){

                if(board[i][j]=='X' && vis[i][j]==0){
                    ans++;
                    q.push({i,j});
                    vis[i][j]=1;
                    while(!q.empty()){
                        int k=q.front().first;
                        int l=q.front().second;
                        q.pop();
                        //down
                        if(isValid(vis,k+1,l,board,m,n)){
                            q.push({k+1,l});
                            vis[k+1][l]=1;
                        }
                         //up
                        if(isValid(vis,k-1,l,board,m,n)){
                            q.push({k-1,l});
                            vis[k-1][l]=1;
                        }
                         //left
                        if(isValid(vis,k,l-1,board,m,n)){
                            q.push({k,l-1});
                            vis[k][l-1]=1;
                        }
                         //right
                        if(isValid(vis,k,l+1,board,m,n)){
                            q.push({k,l+1});
                            vis[k][l+1]=1;
                        }
                    }

                }

            }
           
        }

        return ans;
        
    }
};