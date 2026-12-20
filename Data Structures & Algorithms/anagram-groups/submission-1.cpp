class Solution {
    bool check(string &s, string &t) {
        int f1[26]={0};
        int f2[26]={0};
        for (auto &i:s) f1[i-'a']++;
        for (auto &i:t) f2[i-'a']++;
        for (int i=0; i<26; i++) {
            if (f1[i]!=f2[i]) return false;
        }
        return true;
    }
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n=strs.size();
        vector<vector<string>> ans;
        for (int i=0; i<n; i++) {
            if (!ans.size()) ans.push_back({strs[i]});
            else {
                bool found=0;
                for (auto &group:ans) {
                    if (check(group[0],strs[i])) {
                        group.push_back(strs[i]);
                        found=1;
                        break;
                    }
                }
                if (!found) ans.push_back({strs[i]});
            }
        }
        return ans;
    }
};
