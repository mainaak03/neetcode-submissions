class Solution {
    int solve(int idx, int canBuy, vector<int> &prices, vector<vector<int>> &dp) {
        if (idx>=prices.size()) return 0;
        if (dp[idx][canBuy]!=-1) return dp[idx][canBuy];
        int maxProfit=0;
        // cant buy, sell
        if (!canBuy) {
            maxProfit=max(maxProfit,prices[idx]+solve(idx+2,1,prices,dp));
        }
        // can buy, buy
        else {
            maxProfit=max(maxProfit,-prices[idx]+solve(idx+1,0,prices,dp));
        }
        // do nothing
        maxProfit=max(maxProfit,solve(idx+1,canBuy,prices,dp));
        return dp[idx][canBuy]=maxProfit;
    }
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<int>> dp(n+2, vector<int>(2,-1));
        return solve(0,1,prices,dp);
    }
};
