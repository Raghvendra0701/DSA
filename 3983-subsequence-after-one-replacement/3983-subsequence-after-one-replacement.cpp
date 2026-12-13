class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int i = 0;
        int j = 0;
        int n = s.size();
        for (char ch : t) {
            if (i < n && ch == s[i]) i++;
            i = max(i, j + 1);
            if (j < n && ch == s[j]) j++;
            if (i == n) return true;
        }
        return false;
    }
};