class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m=land.size();
        int n=land[0].size();

        vector<vector<int>> ans;
        for(int i=0;i<land.size();i++){
            for(int j=0;j<land[i].size();j++){

                if((land[i][j]== 1) && ((i-1<0) || (i-1>=0 && land[i-1][j]==0))  && ((j-1<0) || (j-1>=0 && land[i][j-1]==0))){
                    vector<int> out;
                    out.push_back(i);
                    out.push_back(j);

                    int x=i;
                    int y=j;

                    while(x<m && land[x][j]==1){
                        x++;
                    }
                    while(y<n && land[i][y]==1){
                        y++;
                    }

                    out.push_back(x-1);
                    out.push_back(y-1);

                    ans.push_back(out);

                }

            }
        }

        return ans;
        
    }
};