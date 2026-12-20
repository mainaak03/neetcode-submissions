class Solution {
    void dfs(int i, int j, vector<vector<bool>> &vis, vector<vector<char>> &grid) {
        if (i<0 or i>=grid.size()) return;
        if (j<0 or j>=grid[0].size()) return;
        if (vis[i][j] || grid[i][j]=='0') return;
        vis[i][j]=1;
        dfs(i+1,j,vis,grid);
        dfs(i-1,j,vis,grid);
        dfs(i,j+1,vis,grid);
        dfs(i,j-1,vis,grid);
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size(), n=grid[0].size();
        int counter=0;
        vector<vector<bool>> vis(m,vector<bool>(n,0));
        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (!vis[i][j] && grid[i][j]=='1') {
                    dfs(i,j,vis,grid);
                    counter++;
                }
            }
        }
        return counter;
    }
};
