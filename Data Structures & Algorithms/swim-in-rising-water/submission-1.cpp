class Solution {
    vector<array<int,2>> del={{0,1},{0,-1},{1,0},{-1,0}};
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>> pq;
        vector<vector<int>> minTime(n,vector<int>(n,1e9));
        minTime[0][0]=grid[0][0];
        pq.push({minTime[0][0],0,0});
        while (!pq.empty()) {
            vector<int> el=pq.top();
            pq.pop();
            int i=el[1], j=el[2], currTime=el[0];
            for (auto &[dx,dy]:del) {
                int ii=i+dx, jj=j+dy;
                if (ii>=0 and ii<n and jj>=0 and jj<n) {
                    int nextTime=max(currTime, grid[ii][jj]);
                    if (nextTime<minTime[ii][jj]) {
                        minTime[ii][jj]=nextTime;
                        pq.push({nextTime,ii,jj});
                    }
                }
            }
        }
        return minTime[n-1][n-1]==1e9?-1:minTime[n-1][n-1];
    }
};
