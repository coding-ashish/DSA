class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long S = 0;
        for (int i = 0; i < n; i++) {
            S += nums[i];
        }

        long long min_avg_diff = LLONG_MAX;
        int ans = 0;
        long long sum_done = 0;

        for (int i = 0; i < n; i++) {
            sum_done += nums[i];
            long long sum_left = S - sum_done;

            long long left_avg = sum_done / (i + 1);
            long long right_avg = (i == n - 1) ? 0 : sum_left / (n - i - 1);

            long long diff = abs(left_avg - right_avg);
            if (diff < min_avg_diff) {
                ans = i;
                min_avg_diff = diff;
            }
        }

        return ans;
    }
};