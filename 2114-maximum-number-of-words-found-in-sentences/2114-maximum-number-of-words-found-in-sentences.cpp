
class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int n = sentences.size();
        int mx = 0;

        for(int i = 0; i < n; i++) {
            int count = 0;

            for(int j = 0; j < sentences[i].size(); j++) {
                if(sentences[i][j] == ' ') {
                    count++;
                }
            }

            mx = max(count, mx);
        }

        return mx + 1;
    }
};
