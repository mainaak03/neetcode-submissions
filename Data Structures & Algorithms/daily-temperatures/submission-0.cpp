class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& t) {
        int n=t.size();
        vector<int> ans(n);
        stack<int> st;
        for (int i=n-1; i>=0; i--) {
            while (!st.empty() and t[st.top()]<=t[i]) st.pop();
            ans[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        for (int i=0; i<n; i++) ans[i]-=(ans[i]==-1)?-1:i;
        return ans;
    }
};
