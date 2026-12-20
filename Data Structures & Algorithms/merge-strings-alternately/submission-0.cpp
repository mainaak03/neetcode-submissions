class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ans;
        int i=0, j=0, m=word1.size(), n=word2.size();
        bool flag=0;
        while (i<m && j<n) {
            if (!flag) ans+=word1[i++];
            else ans+=word2[j++];
            flag=!flag;
        }
        while (i<m) {
            ans+=word1[i++];
        }
        while (j<n) {
            ans+=word2[j++];
        }
        return ans;
    }
};