class KthLargest {
    priority_queue<int,vector<int>,greater<int>> pq;
    int mxSize;
public:
    KthLargest(int k, vector<int>& nums) {
        mxSize=k;
        for (auto &i:nums) {
            add(i);
        }
    }
    
    int add(int val) {
        pq.push(val);
        if (pq.size()>mxSize) pq.pop();
        return pq.top();
    }
};
