class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int count1 = 0;

        for(int i = 0; i < n; i++) {

            if(hamsters[i] == 'H') {

                if(i > 0 && hamsters[i-1] == 'B') {
                    continue;
                }

                if(i < n-1 && hamsters[i+1] == '.') {
                    hamsters[i+1] = 'B';
                    count1++;
                }
                else if(i > 0 && hamsters[i-1] == '.') {
                    hamsters[i-1] = 'B';
                    count1++;
                }
                else {
                    return -1;
                }
            }
        }

        return count1;
    }
};