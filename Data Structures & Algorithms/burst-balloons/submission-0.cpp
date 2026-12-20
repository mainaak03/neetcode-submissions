class Solution {
    int dp[302][302];
    int f(int l, int r, vector<int> &nums) {
        if (l>r) return 0;
        if (dp[l][r]!=-1) return dp[l][r];
        int ans=0;
        for (int i=l; i<=r; i++) {
            ans=max(ans, (nums[l-1]*nums[i]*nums[r+1])+f(l,i-1,nums)+f(i+1,r,nums));
        }
        return dp[l][r]=ans;
    }
public:
    int maxCoins(vector<int>& nums) {
        int n=nums.size();
        nums.push_back(1);
        nums.insert(nums.begin(),1);
        memset(dp,-1,sizeof(dp));
        int ans=f(1,n,nums);
        return ans;
    }
};
