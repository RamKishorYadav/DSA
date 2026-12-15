class Solution {
public:
         long long mod = 1e9 + 7;

    long long power(long long a, long long b) {
        long long ans = 1;

        while (b > 0) {
            if (b % 2 == 1) {
                ans = (ans * a) % mod;
            }

            a = (a * a) % mod;
            b = b / 2;
        }

        return ans;
    }
    int countGoodNumbers(long long n) {
         long long  x=(n+1)/2;
       long long  y=n/2;
       long long p1 = power(5, x);
       long long p2 = power(4, y);
        return (p1 * p2) % mod;
    }
};