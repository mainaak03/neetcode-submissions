class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<vector<int>>> adj(n);
        for (auto &edge:flights) {
            int u=edge[0], v=edge[1], w=edge[2];
            adj[u].push_back({v,w});
        }
        vector<vector<int>> cost(n, vector<int>(k+2, 1e9));
        cost[src][0]=0;
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>> pq;
        pq.push({0,0,src});
        while (!pq.empty()) {
            int currCost=pq.top()[0];
            int currStops=pq.top()[1];
            int currNode=pq.top()[2];
            pq.pop();
            if (currCost>cost[currNode][currStops]) continue;
            if (currNode==dst) return currCost;
            if (currStops==k+1) continue;
            for (auto &edge:adj[currNode]) {
                int adjNode=edge[0], wt=edge[1];
                if (currCost+wt<cost[adjNode][currStops+1]) {
                    cost[adjNode][currStops+1]=currCost+wt;
                    pq.push({currCost+wt,currStops+1,adjNode});
                }
            }
        }
        return -1;
    }
};
