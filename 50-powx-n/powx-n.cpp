class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;
        long double base= x;
        if (power < 0) {
            base = 1.0 / base;
            power = -power;
        }

        double ans = 1.0;

        while (power > 0) {
            if (power & 1) {
                ans *= base;
            }

            base *= base;
            power >>= 1;
        }

        return ans;
    }
};