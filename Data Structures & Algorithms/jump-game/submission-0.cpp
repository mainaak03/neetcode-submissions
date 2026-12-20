class Solution {
public:
    bool canJump(vector<int>& nums) {
        int currMaxIdx=nums[0];
        for (int i=0; i<nums.size(); i++) {
            if (i<=currMaxIdx) {
                currMaxIdx=max(currMaxIdx, i+nums[i]);
            }
            cout<<currMaxIdx<<" ";
        }
        return ((currMaxIdx+1)>=nums.size());
    }
};
