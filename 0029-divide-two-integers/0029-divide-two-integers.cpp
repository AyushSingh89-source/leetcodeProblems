class Solution {
public:
    int divide(int dividend, int divisor) {

        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        bool negative = (dividend < 0) ^ (divisor < 0);

        long long a = dividend;
        long long b = divisor;

        if (a < 0) a = -a;
        if (b < 0) b = -b;

        long long quotient = 0;

        while (a >= b) {

            long long current = b;
            long long multiple = 1;

            while (a >= current + current) {
                current = current + current;
                multiple = multiple + multiple;
            }

            a = a - current;
            quotient = quotient + multiple;
        }

        if (negative) {
            quotient = -quotient;
        }

        return (int)quotient;
    }
};