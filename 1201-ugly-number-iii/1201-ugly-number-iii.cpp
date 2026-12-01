class Solution {
public:
    long long lcmll(long long a, long long b) {
        return a / gcd(a, b) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcmll(a, b);
        long long bc = lcmll(b, c);
        long long ac = lcmll(a, c);
        long long abc = lcmll(ab, c);

        long long low = 1, high = 2e9;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long cnt = mid / a + mid / b + mid / c
                          - mid / ab - mid / bc - mid / ac
                          + mid / abc;

            if (cnt >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return (int)low;
    }
};