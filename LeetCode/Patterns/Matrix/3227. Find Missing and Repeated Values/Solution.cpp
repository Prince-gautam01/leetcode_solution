class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {

        vector<int>ans;
        map<int,int>m;
        int n=grid.size();
        for(int i=1;i<=n*n;i++){
            m[i]=0;
        }
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                m[grid[i][j]]++;
            }
        }
        for(auto x:m){
            if(x.second==2){
                ans.push_back(x.first);
            }
        }
        for(auto x:m){
            if(x.second==0){
                ans.push_back(x.first);
            }
        }
        return ans;

        
    }
};