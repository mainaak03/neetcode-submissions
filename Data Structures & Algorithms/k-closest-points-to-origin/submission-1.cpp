class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<vector<int>> pq;
        for (int i=0; i<points.size(); i++) {
            int x=points[i][0], y=points[i][1];
            pq.push({x*x+y*y,x,y});
            if (pq.size()>k) pq.pop();
        }
        vector<vector<int>> ans;
        while (!pq.empty()) {
            ans.push_back({pq.top()[1],pq.top()[2]});
            pq.pop();
        }
        return ans;
    }
};
