class Solution {
public:
    int reverse(int x) {
        long y = 0;
        long temp = x;

        while (temp != 0) {
            y = y * 10 + temp % 10;
            temp = temp / 10;
        }

        if (y > INT_MAX || y < INT_MIN) {
            return 0;
        }

        return (int)y;
    }
};