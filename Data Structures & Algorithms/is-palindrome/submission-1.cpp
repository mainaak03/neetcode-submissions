class Solution {
public:
    bool isPalindrome(string s) {
        string t;
        for (auto &i:s) {
            if (i!=' ' and isalnum(i)) {
                t+=tolower(i);
            }
        }
        int l=0, r=t.size()-1;
        while (l<r) {
            if (t[l]!=t[r]) return 0;
            l++;
            r--;
        }
        return 1;
    }
};
