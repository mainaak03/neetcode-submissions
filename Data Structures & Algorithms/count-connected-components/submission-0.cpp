class Solution {
    void dfs(int node, vector<bool> &vis, vector<vector<int>> &adj) {
        if (vis[node]) return;
        vis[node]=1;
        for (auto &adjNode:adj[node]) {
            dfs(adjNode,vis,adj);
        }
    }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<bool> vis(n,0);
        int count=0;
        vector<vector<int>> adj(n);
        for (auto &edge:edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }
        for (int i=0; i<n; i++) {
            if (!vis[i]) {
                count++;
                dfs(i,vis,adj);
            }
        }
        return count;
    }
};
