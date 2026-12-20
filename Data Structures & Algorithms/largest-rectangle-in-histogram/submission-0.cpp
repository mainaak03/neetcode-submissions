class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        vector<int> ps(n,-1), ns(n,n);
        stack<int> s, t;
        for (int i=0; i<n; i++) {
            while (!s.empty() and heights[s.top()]>=heights[i]) s.pop();
            if (!s.empty()) ps[i]=s.top();
            s.push(i);
        }
        for (int i=n-1; i>=0; i--) {
            while (!t.empty() and heights[t.top()]>=heights[i]) t.pop();
            if (!t.empty()) ns[i]=t.top();
            t.push(i);
        }
        int ans=0;
        for (int i=0; i<n; i++) {
            ans=max(ans, heights[i]*(ns[i]-ps[i]-1));
        }
        return ans;
    }
};
