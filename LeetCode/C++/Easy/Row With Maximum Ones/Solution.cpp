class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {


        vector<int> ans;
        int maxi=INT_MIN;
        int n=mat.size();
        int m=mat[0].size();
        int index=0;

        for(int i=0;i<n;i++){
            int cnt=0;
            for(int j=0;j<m;j++){
               if(mat[i][j]==1) {
                cnt++;
               }

            }

           if(cnt>maxi){
            maxi=cnt;
            index=i;
           }


        }

            ans.push_back(index);
            ans.push_back(maxi);
        return ans;

        
    }
};