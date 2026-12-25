class Solution {
  public:
int mod = 1e9 + 7;

long long modPow(long long base, long long exp) {
    long long res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp >>= 1;
    }
    return res;
}

int findNthTerm(int n, vector<int>& arr) {
    int k = arr.size();
    if (n < k) return arr[n] % mod;

    vector<long long> dp(n + 1);
    long long nonZeroProd = 1;
    int zeroCount = 0;

    for (int i = 0; i < k; i++) {
        dp[i] = arr[i] % mod;
        if (dp[i] == 0) zeroCount++;
        else nonZeroProd = (nonZeroProd * dp[i]) % mod;
    }

    dp[k] = (zeroCount > 0) ? 0 : nonZeroProd;

    for (int i = k + 1; i <= n; i++) {
        long long outVal = dp[i - k - 1];
        long long inVal = dp[i - 1];

        if (outVal == 0) zeroCount--;
        else nonZeroProd = (nonZeroProd * modPow(outVal, mod - 2)) % mod;

        if (inVal == 0) zeroCount++;
        else nonZeroProd = (nonZeroProd * inVal) % mod;

        dp[i] = (zeroCount > 0) ? 0 : nonZeroProd;
    }

    return dp[n];
}
};
