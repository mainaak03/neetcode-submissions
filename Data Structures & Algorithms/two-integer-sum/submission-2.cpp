class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,vector<int>> mp;
        for (int i=0; i<nums.size(); i++) {
            mp[nums[i]].push_back(i);
        }
        vector<int> ans;
        for (int i=0; i<nums.size(); i++) {
            int need=target-nums[i];
            if (need==nums[i]) {
                if (mp[need].size()>1) ans={mp[need][0], mp[need][1]};
            }
            else {
                if (mp.find(need)!=mp.end()) ans={mp[need][0], mp[nums[i]][0]};
            }
        }
        if (ans[0]>ans[1]) swap(ans[0],ans[1]);
        return ans;
    }
};
