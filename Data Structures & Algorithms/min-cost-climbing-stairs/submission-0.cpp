class Solution {
    int fun(int idx,vector<int>&dp,vector<int> &cost)
    {
        if(idx==0 || idx==1)return cost[idx];
        if(dp[idx]!=-1)return dp[idx];
        int fs=cost[idx]+fun(idx-1,dp,cost);
        int ss=cost[idx]+fun(idx-2,dp,cost);
        return dp[idx]=min(fs,ss);
    }
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int>dp(n,-1);
        return min(fun(n-1,dp,cost),fun(n-2,dp,cost));
    }
};
