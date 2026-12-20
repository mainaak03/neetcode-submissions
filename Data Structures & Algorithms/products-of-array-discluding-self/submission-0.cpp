class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> pref(n+1,1);
        for (int i=1; i<=n; i++) pref[i]=pref[i-1]*nums[i-1];
        vector<int> ans(n);
        int suff=1;
        for (int i=n-1; i>=0; i--) {
            ans[i]=pref[i]*suff;
            suff*=nums[i];
        }
        return ans;
    }
};
