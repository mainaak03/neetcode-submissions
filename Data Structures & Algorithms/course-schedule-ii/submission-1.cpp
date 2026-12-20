class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        map<int,int> indegrees;
        map<int,vector<int>> adj;
        for (int i=0; i<numCourses; i++) indegrees[i]=0;
        for (auto &pre:prerequisites) {
            indegrees[pre[0]]++;
            adj[pre[1]].push_back(pre[0]);
        }
        queue<int> q;
        for (auto &[node,indegree]:indegrees) {
            if (indegree==0) q.push(node);
        }
        vector<int> ans;
        while (!q.empty()) {
            int curr=q.front();
            q.pop();
            ans.push_back(curr);
            for (auto &adjNode:adj[curr]) {
                if (--indegrees[adjNode]==0) {
                    q.push(adjNode);
                }
            }
        }
        return (ans.size()==numCourses)?ans:vector<int>();
    }
};
