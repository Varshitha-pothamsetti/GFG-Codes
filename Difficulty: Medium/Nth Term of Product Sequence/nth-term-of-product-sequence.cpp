class Solution {
  public:
    const long long MOD = 1e9 + 7;

    long long power(long long base, long long exp) {
        long long res = 1;
        base %= MOD;
        while (exp > 0) {
            if (exp % 2 == 1) res = (res * base) % MOD;
            base = (base * base) % MOD;
            exp /= 2;
        }
        return res;
    }

    long long modInverse(long long n) {
        return power(n, MOD - 2);
    }

    int findNthTerm(int n, vector<int>& arr) {
        int k = arr.size();
        if (n < k) return arr[n] % MOD;

        vector<long long> F(n + 1);
        long long windowProd = 1;

        for (int i = 0; i < k; i++) {
            F[i] = arr[i] % MOD;
            windowProd = (windowProd * F[i]) % MOD;
        }

        // F[k] is the product of the first k terms
        F[k] = windowProd;

        for (int i = k + 1; i <= n; i++) {
            // New term = (F[i-1] * F[i-1]) / F[i-1-k] % MOD
            long long num = (F[i - 1] * F[i - 1]) % MOD;
            long long inv = modInverse(F[i - 1 - k]);
            F[i] = (num * inv) % MOD;
        }

        return (int)F[n];
    }
};