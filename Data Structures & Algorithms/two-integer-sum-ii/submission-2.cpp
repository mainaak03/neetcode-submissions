class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l=0, r=numbers.size()-1;
        vector<int> ans;
        while (l<r) {
            int res=numbers[l]+numbers[r];
            if (res==target) {
                ans={l+1,r+1};
                break;
            }
            else if (res<target) l++;
            else r--;
        }
        return ans;
    }
};
