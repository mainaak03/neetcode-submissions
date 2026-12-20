class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> f;
        for (auto &i:nums) f[i]++;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        for (auto &[num,freq]:f) {
            pq.push({freq,num});
            if (pq.size()>k) pq.pop();
        }
        vector<int> ans;
        while (!pq.empty()) {
            pair<int,int> el=pq.top();
            pq.pop();
            ans.push_back(el.second);
        }
        return ans;
    }
};
