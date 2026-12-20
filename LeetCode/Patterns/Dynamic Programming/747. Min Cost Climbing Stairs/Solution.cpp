class Solution {
    private:
    int solve(vector<int>& cost,int i,int n, vector<int> &dp)
    {
        if(i>=n)
        {
            return 0;
        }

        if(dp[i]!=-1)
        {
            return dp[i];
        }
        

        //recursive call
        return dp[i]=cost[i]+ min(solve(cost,i+1,n,dp),solve(cost,i+2,n,dp));

    }
public:
    int minCostClimbingStairs(vector<int>& cost){


        int n=cost.size();
        vector<int> dp(n,-1);
        int case1=  solve(cost,0,n,dp);
        int case2=  solve(cost,1,n,dp);

        return min(case1,case2);
    }
};