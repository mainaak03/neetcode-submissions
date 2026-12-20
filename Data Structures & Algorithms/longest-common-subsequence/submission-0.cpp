class Solution {
    int solve(int i, int j, string &s, string &t, vector<vector<int>> &dp) {
        if (i==s.size() or j==t.size()) return 0;
        if (dp[i][j]!=-1) return dp[i][j];
        int mx=0;
        if (s[i]==t[j]) mx=max(mx, 1+solve(i+1,j+1,s,t,dp));
        else {
            mx=max(mx, solve(i,j+1,s,t,dp));
            mx=max(mx, solve(i+1,j,s,t,dp));
        }
        return dp[i][j]=mx;
    }
public:
    int longestCommonSubsequence(string text1, string text2) {
        int m=text1.size(), n=text2.size();
        vector<vector<int>> dp(m, vector<int> (n,-1));
        return solve(0,0,text1,text2,dp);
    }
};
