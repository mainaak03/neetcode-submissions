class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        using pii=pair<int,int>;
        vector<vector<pii>> adj(n+1);
        for (auto &edge:times) {
            int u=edge[0], v=edge[1], w=edge[2];
            adj[u].push_back({w,v});
        }
        vector<int> time(n+1,1e9);
        priority_queue<pii,vector<pii>,greater<pii>> pq;
        time[k]=0;
        pq.push({0,k});
        while (!pq.empty()) {
            int currNode=pq.top().second;
            int currTime=pq.top().first;
            pq.pop();
            if (time[currNode]<currTime) continue;
            for (auto &edge:adj[currNode]) {
                int adjNode=edge.second, wt=edge.first;
                if (currTime+wt<time[adjNode]) {
                    time[adjNode]=currTime+wt;
                    pq.push({time[adjNode],adjNode});
                }
            }
        }
        int maxTime=0;
        for (int i=1; i<=n; i++) {
            if (time[i]==1e9) return -1;
            maxTime=max(maxTime,time[i]);
        }
        return maxTime;
    }
};
