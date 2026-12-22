class Solution {
    const vector<pair<int,int>> del={{1,0},{-1,0},{0,1},{0,-1}};
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size(), n=grid[0].size();
        queue<vector<int>> q;
        vector<vector<int>> time(m, vector<int>(n,-1));
        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (grid[i][j]==2) {
                    time[i][j]=0;
                    q.push({0,i,j});
                }
            }
        }
        while (!q.empty()) {
            int i=q.front()[1], j=q.front()[2], curr=q.front()[0];
            q.pop();
            for (auto &[dx,dy]:del) {
                int ii=i+dx, jj=j+dy;
                if (ii>=0 and ii<m and jj>=0 and jj<n and time[ii][jj]==-1 and grid[ii][jj]==1) {
                    time[ii][jj]=curr+1;
                    q.push({curr+1,ii,jj});
                }
            }
        }
        int ans=0;
        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (grid[i][j]==1 && time[i][j]==-1) return -1;
                ans=max(ans, time[i][j]);
            }
        }
        return ans;
    }
};
