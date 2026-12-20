class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> words(wordList.begin(), wordList.end());
        if (!words.count(endWord)) return 0;
        queue<pair<int,string>> q;
        q.push({0,beginWord});
        while (!q.empty()) {
            string currWord=q.front().second;
            int currCost=q.front().first;
            q.pop();
            if (currWord==endWord) return currCost+1;
            for (int i=0; i<currWord.size(); i++) {
                for (char ch='a'; ch<='z'; ch++) {
                    char orig=currWord[i];
                    if (currWord[i]!=ch) currWord[i]=ch;
                    if (words.count(currWord)) {
                        q.push({currCost+1,currWord});
                        words.erase(currWord);
                    }
                    currWord[i]=orig;
                }
            }
        }
        return 0;
    }
};
