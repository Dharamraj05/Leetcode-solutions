class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0;

        for (int x : nums)
            total += x;

        long long pref = 0;
        long long mn = LLONG_MAX;
        int ans = 0;

        int n = nums.size();

        for (int i = 0; i < n; i++) {
            pref += nums[i];

            long long leftAvg = pref / (i + 1);

            long long rightAvg = 0;
            if (i != n - 1) {
                rightAvg = (total - pref) / (n - i - 1);
            }

            long long diff = llabs(leftAvg - rightAvg);

            if (diff < mn) {
                mn = diff;
                ans = i;
            }
        }

        return ans;
    }
};