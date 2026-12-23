class Solution {
    vector<pair<int,int>> dir={{1,0},{-1,0},{0,1},{0,-1}};
    void dfs(int i, int j, int pari, int parj, vector<vector<char>> &g) {
        g[i][j]='Y';
        for (auto &[dx,dy]:dir) {
            int ii=i+dx, jj=j+dy;
            if (!(ii==pari and jj==parj) and ii>=0 and jj>=0
             and ii<g.size() and jj<g[0].size() and g[ii][jj]=='O') {
                dfs(ii,jj,i,j,g);
            }
        }
    }
public:
    void solve(vector<vector<char>>& board) {
        int m=board.size(), n=board[0].size();
        for (auto i:{0,m-1}) {
            for (int j=0; j<n; j++) {
                if (board[i][j]=='O') {
                    dfs(i,j,-1,-1,board);
                }
            }
        }
        for (auto j:{0,n-1}) {
            for (int i=0; i<m; i++) {
                if (board[i][j]=='O') {
                    dfs(i,j,-1,-1,board);
                }
            }
        }
        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (board[i][j]=='Y') board[i][j]='O';
                else board[i][j]='X';
            }
        }
    }
};
