class Solution {
    void solve(int idx, int target, vector<int> &curr, vector<vector<int>> &ans, vector<int> &nums) {
        if (idx==nums.size()) {
            if (target==0) ans.push_back(curr);
            return;
        }
        if (target==0) {
            ans.push_back(curr);
            return;
        }
        for (int i=0; i*nums[idx]<=target; i++) {
            for (int j=0; j<i; j++) curr.push_back(nums[idx]);
            solve(idx+1, target-(i*nums[idx]), curr, ans, nums);
            for (int j=0; j<i; j++) curr.pop_back();
        }
        return;
    }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> curr;
        solve(0, target, curr, ans, nums);
        return ans;
    }
};
