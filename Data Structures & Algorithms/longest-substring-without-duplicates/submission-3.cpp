class Solution {
    bool check(unordered_map<char,int> &freq) {
        for (auto &[x,y]:freq) {
            if (y>1) return false;
        }
        return true;
    }
public:
    int lengthOfLongestSubstring(string s) {
        int l=0, ans=0;
        unordered_map<char,int> freq;
        for (int r=0; r<s.size(); r++) {
            freq[s[r]]++;
            while (l<=r && freq[s[r]]>1) {
                freq[s[l]]--;
                l++;
            }
            ans=max(ans, r-l+1);
        }
        return ans;
    }
};
