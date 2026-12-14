class Solution {
    int fun(vector<int>&nums,int idx,vector<int> &dp)
    {
        if(idx<0)return 0;
        if(idx==0)return nums[idx];
        if(dp[idx]!=-1)return dp[idx];
        int fs=nums[idx]+fun(nums,idx-2,dp);
        int ss=0+fun(nums,idx-1,dp);
        return dp[idx]=max(fs,ss);
    }
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,-1);
        return fun(nums,n-1,dp);
    }
};
