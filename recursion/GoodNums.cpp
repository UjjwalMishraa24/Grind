class Solution {
public:
    const long long MOD = 1e9 + 7;

    long long power(long long base, long long exp) {
        long long result = 1;
        base %= MOD;
        while (exp > 0) {
            if (exp & 1) result = result * base % MOD;
            base = base * base % MOD;
            exp >>= 1;
        }
        return result;
    }

    int countGoodNumbers(long long n) {
        if (n == 1) return 5;
        if (n % 2 == 0) {
            return power(5, n / 2) * power(4, n / 2) % MOD;
        }
        else {
            return power(5, n / 2 + 1) * power(4, n / 2) % MOD;
        }
        return -1;
    }
};
