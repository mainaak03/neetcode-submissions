class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans=nums[0], currmx=nums[0];
        for (int i=1; i<nums.size(); i++) {
            currmx=max(currmx+nums[i], nums[i]);
            ans=max(ans,currmx);
        }
        return ans;
    }
};
