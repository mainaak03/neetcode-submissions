class Solution {
public:
    string minWindow(string s, string t) {
        int m=s.size(), n=t.size();
        unordered_map<char,int> freq, curr;
        for (int i=0; i<n; i++) {
            freq[t[i]]++;
        }
        auto check=[&](unordered_map<char,int> &a, unordered_map<char,int> &b) {
            for (auto &[ch,freq]:a) {
                if (b[ch]<freq) return false;
            }
            return true;
        };
        int sz=1e9;
        string ans="";
        for (int l=0, r=0; r<m; r++) {
            curr[s[r]]++;
            while (check(freq,curr)) {
                if (r-l+1<sz) {
                    sz=r-l+1;
                    ans=s.substr(l,r-l+1);
                }
                curr[s[l]]--;
                l++;
            }
        }
        return ans;
    }
};
