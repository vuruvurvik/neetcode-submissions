
class Solution {
    int fun(vector<int>& nums, int idx, vector<int>& dp, int start)
    {
        if(idx < start) return 0;
        if(idx == start) return nums[idx];

        if(dp[idx] != -1) return dp[idx];

        int pick = nums[idx] + fun(nums, idx-2, dp, start);
        int notPick = fun(nums, idx-1, dp, start);

        return dp[idx] = max(pick, notPick);
    }

public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return nums[0];

        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);

        int first = fun(nums, n-2, dp1, 0);
        int second = fun(nums, n-1, dp2, 1);

        return max(first, second);
    }
};
