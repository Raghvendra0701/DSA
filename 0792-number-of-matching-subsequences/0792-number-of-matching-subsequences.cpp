class Solution {
public:
    bool check(string &s, string &word) {
        int i = 0, j = 0;

        while(i < word.length() && j < s.length()) {
            if(word[i] == s[j]) {
                i++;
            }
            j++;
        }

        return i == word.length();
    }

    int numMatchingSubseq(string s, vector<string>& words) {
        unordered_map<string, bool> mp;
        int count = 0;

        for(auto &word : words) {
            if(mp.find(word) == mp.end()) {
                mp[word] = check(s, word);
            }

            if(mp[word]) {
                count++;
            }
        }

        return count;
    }
};