class Solution {
    vector<pair<int,int>> dir={{1,0},{-1,0},{0,1},{0,-1}};
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m=grid.size(), n=grid[0].size(), INF=(1<<31)-1;
        queue<vector<int>> q;
        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (grid[i][j]==0) {
                    q.push({0,i,j});
                }
            }
        }
        while (!q.empty()) {
            vector<int> el=q.front();
            q.pop();
            int curr=el[0], i=el[1], j=el[2];
            for (auto &[dx,dy]:dir) {
                int ii=i+dx, jj=j+dy;
                if (ii>=0 and ii<m and jj>=0 and jj<n and grid[ii][jj]==INF) {
                    q.push({curr+1,ii,jj});
                    grid[ii][jj]=curr+1;
                }
            }
        }
    }
};
