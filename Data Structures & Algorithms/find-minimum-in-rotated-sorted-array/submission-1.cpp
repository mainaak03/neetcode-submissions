class Solution {
public:
    int findMin(vector<int> &nums) {
        int l=0, r=nums.size()-1;
        int mn=1e9;
        while (l<=r) {
            if (nums[l]<nums[r]) {
                mn=min(mn,nums[l]);
                break;
            }
            int mid=l+(r-l)/2;
            mn=min(mn,nums[mid]);
            if (nums[mid]>=nums[l]) l=mid+1;
            else r=mid-1;
        }
        return mn;
    }
};
