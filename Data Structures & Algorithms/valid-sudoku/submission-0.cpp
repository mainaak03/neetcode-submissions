class Solution {
private:
    const vector<pair<int,int>> coords={
        {0,0}, {0,3}, {0,6},
        {3,0}, {3,3}, {3,6},
        {6,0}, {6,3}, {6,6},
    };
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // rows
        int n=9;
        for (int i=0; i<n; i++) {
            int f[10]={0};
            for (int j=0; j<n; j++) {
                if (board[i][j]!='.') f[board[i][j]-'0']++;
            }
            for (int k=1; k<=n; k++) {
                if (f[k]>1) return false;
            }
        }
        // cols
        for (int j=0; j<n; j++) {
            int f[10]={0};
            for (int i=0; i<n; i++) {
                if (board[i][j]!='.') f[board[i][j]-'0']++;
            }
            for (int k=1; k<=n; k++) {
                if (f[k]>1) return false;
            }
        }
        // boxes
        for (auto &c:coords) {
            int f[10]={0};
            for (int i=c.first; i<c.first+3; i++) {
                for (int j=c.second; j<c.second+3; j++) {
                    if (board[i][j]!='.') f[board[i][j]-'0']++;
                }
            }
            for (int k=1; k<=n; k++) {
                if (f[k]>1) return false;
            }
        }
        return true;
    }
};
