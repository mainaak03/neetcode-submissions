class Solution {
    vector<vector<int>> dels={{0,1},{0,-1},{1,0},{-1,0}};
    void dfs(int i, int j, vector<vector<bool>> &vis, vector<vector<int>> &h) {
        if (vis[i][j]) return;
        vis[i][j]=1;
        for (auto &del:dels) {
            int ii=i+del[0], jj=j+del[1];
            if (ii>=0 and ii<h.size() and jj>=0 and jj<h[0].size() and h[ii][jj]>=h[i][j]) {
                dfs(ii,jj,vis,h);
            }
        }
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m=heights.size(), n=heights[0].size();
        vector<vector<bool>> pac(m, vector<bool>(n, 0));
        vector<vector<bool>> atl(m, vector<bool>(n, 0));
        // pacific
        for (int j=0; j<n; j++) {
            if (!pac[0][j]) dfs(0,j,pac,heights);
        }
        for (int i=0; i<m; i++) {
            if (!pac[i][0]) dfs(i,0,pac,heights);
        }
        // atlantic
        for (int j=0; j<n; j++) {
            if (!atl[m-1][j]) dfs(m-1,j,atl,heights);
        }
        for (int i=0; i<m; i++) {
            if (!atl[i][n-1]) dfs(i,n-1,atl,heights);
        }
        vector<vector<int>> ans;
        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (pac[i][j] && atl[i][j]) ans.push_back({i,j});
            }
        }
        return ans;
    }
};
