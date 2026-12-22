class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;

        for(auto x : s) {
            mp[x]++;
        }
        vector<int> v;
        for(auto x : mp) {
            v.push_back(x.second);
        }
        sort(v.begin(), v.end());
        int n = v.size();
        int d = n - k;
        if(d <= 0) {
            return 0;
        }
        int ans = 0;
        for(int i = 0; i < d; i++) {
            ans += v[i];
        }
        return ans;
    }
};