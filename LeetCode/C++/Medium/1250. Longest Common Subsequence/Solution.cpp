// class Solution {

//     private:
//     int solve(const string &text1, const string &text2,int i,int j, vector<vector<int>> &dp){

//         if(i<0 || j<0){
//             return 0;
//         }

//         if(dp[i][j]!=-1){
//             return dp[i][j];
//         }

//         //match
//         if(text1[i]==text2[j]){
//             return dp[i][j]=1+solve(text1,text2,i-1,j-1,dp);

//         }
     
//         return dp[i][j] =max(solve(text1,text2,i-1,j,dp),solve(text1,text2,i,j-1,dp));
//     }
// public:

//     int longestCommonSubsequence(string text1, string text2) {
//         int m=text1.length();
//         int n=text2.length();
//         vector<vector<int>> dp(m,vector<int> (n,-1));
//         return solve(text1,text2,m-1,n-1,dp);

        


        
//     }
// };






class Solution {
public:

    int longestCommonSubsequence(string text1, string text2) {
        int m=text1.size();
        int n=text2.size();
        vector<vector<int>> dp(m+1,vector<int> (n+1,0));
      

        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
        //match
                if(text1[i-1]==text2[j-1]){
                dp[i][j]=1+dp[i-1][j-1];
                }
                else{
                dp[i][j] =max((dp[i-1][j]),dp[i][j-1]);  //not matchh
                }
            }
        }

     
         return dp[m][n];
        
    }
};


























