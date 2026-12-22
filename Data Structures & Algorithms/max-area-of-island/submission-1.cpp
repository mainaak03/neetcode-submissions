class Solution {
    int dfs(int i, int j, vector<vector<int>> &g, vector<vector<bool>> &vis) {
        if (i<0 or i>=g.size()) return 0;
        if (j<0 or j>=g[0].size()) return 0;
        if (vis[i][j] or !g[i][j]) return 0;
        vis[i][j]=true;
        return 1+dfs(i+1,j,g,vis)+dfs(i-1,j,g,vis)+dfs(i,j+1,g,vis)+dfs(i,j-1,g,vis);
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxArea=0;
        int m=grid.size(), n=grid[0].size();
        vector<vector<bool>> vis(m,vector<bool>(n,0));
        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (grid[i][j] && !vis[i][j]) {
                    maxArea=max(maxArea,dfs(i,j,grid,vis));
                }
            }
        }
        return maxArea;
    }
};
