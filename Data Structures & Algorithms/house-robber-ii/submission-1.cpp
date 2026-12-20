class Solution {
    int solve(int idx, int limit, vector<int> &nums, vector<int> &dp) {
        if (idx>limit) return 0;
        if (dp[idx]!=-1) return dp[idx];
        return dp[idx]=max(nums[idx]+solve(idx+2,limit,nums,dp), solve(idx+1,limit,nums,dp));
    }
public:
    int rob(vector<int>& nums) {
        if (nums.size()==1) return nums[0];
        int n=nums.size();
        vector<int> dp(n,-1);
        int ff=solve(0,n-2,nums,dp);
        fill(dp.begin(),dp.end(),-1);
        int ss=solve(1,n-1,nums,dp);
        return max(ff,ss);
    }
};
