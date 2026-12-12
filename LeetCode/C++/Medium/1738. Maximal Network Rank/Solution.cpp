class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {

        vector<int> deg(n,0);
        vector<vector<bool>> adj(n,(vector<bool>(n,false)));
        for(int i=0;i<roads.size();i++){
            int u=roads[i][0];
            int v=roads[i][1];

            deg[u]++;
            deg[v]++;

            adj[u][v]=true;
             adj[v][u]=true;


        }

        int ans=INT_MIN;

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==j){
                    continue;
                }
                if(adj[i][j]){
                    ans=max(ans,deg[i] + deg[j] -1);
                }
                else{
                     ans=max(ans,deg[i] + deg[j] );
                }
            }
        }
        return ans;
    }
};