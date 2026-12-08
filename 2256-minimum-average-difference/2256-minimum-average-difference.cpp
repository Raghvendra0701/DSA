class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long total = 0;

        for(int i = 0; i < n; i++) {
            total += nums[i];
        }

        long long leftSum = 0;
        long long mn = LLONG_MAX;
        int index = 0;

        for(int i = 0; i < n; i++) {

            leftSum += nums[i];

            long long rightSum = total - leftSum;

            long long left = leftSum / (i + 1);

            long long right = 0;

            if(i != n - 1) {
                right = rightSum / (n - i - 1);
            }

            long long ans = abs(left - right);

            if(ans < mn) {
                mn = ans;
                index = i;
            }
        }

        return index;
    }
};