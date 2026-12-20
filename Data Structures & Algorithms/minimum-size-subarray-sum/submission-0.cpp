class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size(), ans=1e9, sum=0;
        for (int l=0, r=0; r<n; r++) {
            sum+=nums[r];
            while (sum>=target && l<=r) {
                ans=min(ans, r-l+1);
                sum-=nums[l];
                l++;
            } 
        }
        return (ans==1e9?0:ans);
    }
};