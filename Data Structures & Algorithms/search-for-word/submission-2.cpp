class Solution {
    bool dfs(int i, int j, int k, vector<vector<char>>& board, vector<vector<bool>>& vis, string &s) {
        if (k==s.size()) return true;
        if (i<0 or i>=board.size()) return false;
        if (j<0 or j>=board[0].size()) return false;
        if (vis[i][j]) return false;
        if (board[i][j]!=s[k]) return false;
        vis[i][j]=1;
        bool found=dfs(i+1,j,k+1,board,vis,s)
                ||dfs(i-1,j,k+1,board,vis,s)
                ||dfs(i,j+1,k+1,board,vis,s)
                ||dfs(i,j-1,k+1,board,vis,s);
        vis[i][j]=0;
        return found;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m=board.size(), n=board[0].size();
        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                vector<vector<bool>> vis(m, vector<bool>(n,0));
                if (dfs(i,j,0,board,vis,word)) return true;
            }
        }
        return false;
    }
};
