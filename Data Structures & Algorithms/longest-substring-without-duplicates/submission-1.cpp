class Solution {
    bool check(unordered_map<char,int> &freq) {
        for (auto &[x,y]:freq) {
            if (y>1) return false;
        }
        return true;
    }
public:
    int lengthOfLongestSubstring(string s) {
        int l=1, r=s.size(), n=s.size(), ans=0;
        while (l<=r) {
            int mid=l+(r-l)/2;
            // cout<<l<<" "<<r<<" "<<mid<<"\n";
            bool exists=false;
            unordered_map<char,int> freq;
            for (int i=0; i<mid; i++) freq[s[i]]++;
            if (check(freq)) exists=true;
            int ll=0;
            while (ll+mid<n) {
                freq[s[ll]]--;
                freq[s[ll+mid]]++;
                ll++;
                if (check(freq)) exists=true;
            }
            if (exists) {
                ans=mid;
                l=mid+1;
            }
            else r=mid-1;
        }
        return ans;
    }
};
