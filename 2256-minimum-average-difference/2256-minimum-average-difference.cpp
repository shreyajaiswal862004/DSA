class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        for (int x : nums) total += x;

        long long leftSum = 0;
        long long bestDiff = LLONG_MAX;
        int bestIdx = 0;

        for (int i = 0; i < n; i++) {
            leftSum += nums[i];
            long long rightSum = total - leftSum;

            long long leftAvg = leftSum / (i + 1);
            int rightCount = n - i - 1;
            long long rightAvg = (rightCount > 0) ? rightSum / rightCount : 0;

            long long diff = llabs(leftAvg - rightAvg);
            if (diff < bestDiff) {
                bestDiff = diff;
                bestIdx = i;
            }
        }
        return bestIdx;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna