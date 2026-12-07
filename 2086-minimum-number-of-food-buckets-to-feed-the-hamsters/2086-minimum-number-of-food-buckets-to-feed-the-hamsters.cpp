class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size(), count = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') continue;

            // already fed by a bucket on the left
            if (i > 0 && hamsters[i - 1] == 'B') continue;

            // prefer right side
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                count++;
            }
            // otherwise left side
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                count++;
            }
            // no free spot on either side
            else return -1;
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna