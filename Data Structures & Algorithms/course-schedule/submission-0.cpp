class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,int> indegree;
        map<int,vector<int>> deps;
        for (int i=0; i<prerequisites.size(); i++) {
            indegree[prerequisites[i][0]]++;
            deps[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        queue<int> q;
        for (int i=0; i<numCourses; i++) {
            if (indegree[i]==0) q.push(i);
        }
        vector<int> order;
        while (!q.empty()) {
            int curr=q.front();
            q.pop();
            order.push_back(curr);
            for (auto &dep:deps[curr]) {
                indegree[dep]--;
                if (indegree[dep]==0) q.push(dep);
            }
        }
        return order.size()==numCourses;
    }
};
