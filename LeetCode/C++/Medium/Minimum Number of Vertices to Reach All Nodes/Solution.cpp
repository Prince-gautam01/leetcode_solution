class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {

        vector<int> ans;
        vector<int> deg(n,0);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];

            deg[v]++;
        }

        for(int i=0;i<n;i++){
            if(deg[i]==0){
                ans.push_back(i);
            }
        }



        return ans;
        
    }
};