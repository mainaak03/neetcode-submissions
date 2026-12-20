class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        multiset<int,greater<int>> st;
        vector<int> ans;
        for (int l=0, r=0; r<nums.size(); r++) {
            st.insert(nums[r]);
            while (st.size()>k) st.erase(st.find(nums[l++]));
            if (st.size()==k) ans.push_back(*st.begin());
        }
        return ans;
    }
};
