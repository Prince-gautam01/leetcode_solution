class Solution {

    private:
    int solve(vector<int> &nums,int i,int prev ,vector<vector<int>> &dp){

        //base CAse

        if(i>=nums.size()){
            return 0;
        }

        if(dp[i][prev+1]!=-1){
            return dp[i][prev+1];
        }

        //REC CALL
            int pick=0;
        if(prev==-1 || nums[prev]<nums[i]){
             pick=1+solve(nums,i+1,i,dp);
        }
        int notPick=solve(nums,i+1,prev,dp);



         dp[i][prev+1]=max(pick,notPick);
         return dp[i][prev+1];


    }
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();


        vector<vector<int>> dp(n,vector<int>(n+1,-1));

        int prev=-1;

       return solve(nums,0,prev,dp);
        
    }
};