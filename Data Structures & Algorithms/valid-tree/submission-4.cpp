class Solution {
    bool dfs(int curr, int par, vector<bool> &vis, vector<vector<bool>> &adj) {
        if (vis[curr]) return false;
        vis[curr]=true;
        bool check=true;
        for (int i=0; i<adj.size(); i++) {
            if (adj[i][curr] && i!=curr && i!=par) check&=dfs(i,curr,vis,adj);
        }
        return check;
    }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n - 1) return false;
        vector<vector<bool>> adj(n, vector<bool>(n,0));
        vector<bool> vis(n,0);
        for (auto &edge:edges) {
            adj[edge[0]][edge[1]]=1;
            adj[edge[1]][edge[0]]=1;
        }
        return dfs(0,-1,vis,adj) && (find(vis.begin(),vis.end(),0)==vis.end());
    }
};
