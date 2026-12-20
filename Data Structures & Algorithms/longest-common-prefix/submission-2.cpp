class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int m=strs.size();
        string ans;
        for (int i=0; i<strs[0].size(); i++) {
            char ch=strs[0][i];
            bool ok=1;
            for (int j=1; j<m; j++) {
                if (i<strs[j].size() && strs[j][i]==ch) {
                    continue;
                }
                else {
                    ok=0;
                    break;
                }
            }
            if (ok) ans+=ch;
            else break;
        }
        return ans;
    }
};