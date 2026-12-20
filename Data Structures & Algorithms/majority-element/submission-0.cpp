class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int majorityElem=nums[0], count=0, n=nums.size();
        for (int i=0; i<n; i++) {
            if (count<0) majorityElem=nums[i];
            if (nums[i]==majorityElem) count++;
            else count--;
        }
        return majorityElem;
    }
};