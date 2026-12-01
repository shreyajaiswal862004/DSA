
class Solution {
public:
    long long gcd(long long a, long long b) {
        return b == 0 ? a : gcd(b, a % b);
    }

    long long lcmCap(long long a, long long b, long long cap) {
        if (a > cap) return cap + 1;

        long long g = gcd(a, b);

        if (a / g > cap / b) return cap + 1;

        return (a / g) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long high = 2e9;
        long long low = 1;

        long long ab = lcmCap(a, b, high);
        long long bc = lcmCap(b, c, high);
        long long ac = lcmCap(a, c, high);
        long long abc = lcmCap(ab, c, high);

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long count = mid/a + mid/b + mid/c
                            - mid/ab - mid/bc - mid/ac
                            + mid/abc;

            if (count >= n) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna