class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> ans;
        int mx=0;
        int n=candies.size();
        for(int i=0;i<n;i++){
            mx=max(mx,candies[i]);
        }
        for(int i=0;i<n;i++){
            if(candies[i]+ extraCandies >=mx){
                ans.push_back(true);
            }
            else{
                ans.push_back(false);
            }
        }
        return ans;

    }
};