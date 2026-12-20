class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n=s1.size(), m=s2.size();
        if (n>m) return false;
        int f1[26]={0}, f2[26]={0};
        for (int i=0; i<n; i++) {
            f1[s1[i]-'a']++;
        }
        for (int l=0, r=0; r<m; r++) {
            f2[s2[r]-'a']++;
            if (r-l+1>n) f2[s2[l++]-'a']--;
            if (r-l+1==n) {
                bool eq=true;
                for (int i=0; i<26; i++) {
                    if (f1[i]!=f2[i]) {
                        eq=false;
                        break;
                    }
                }
                if (eq) return true;
            }
        }
        return false;
    }
};
