class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        vector<int> pref(n,0);
        pref[0]=height[0];
        for (int i=1; i<n; i++) pref[i]=max(pref[i-1],height[i]);
        int suff=height[n-1];
        int ans=0;
        for (int i=n-1; i>=0; i--) {
            // cout<<pref[i]<<" ";
            int mnht=min(pref[i],suff);
            if (mnht>=height[i]) {
                ans+=(mnht-height[i]);
            }
            suff=max(suff,height[i]);
        }
        return ans;
    }
};
