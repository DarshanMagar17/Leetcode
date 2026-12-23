class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;

        long double base = x;
        long double ans = 1.0;

        if (power < 0) {
            base = 1.0L / base;
            power = -power;
        }

        while (power > 0) {
            if (power % 2 == 1) {
                ans *= base;
            }

            base *= base;
            power /= 2;
        }

        return (double)ans;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna