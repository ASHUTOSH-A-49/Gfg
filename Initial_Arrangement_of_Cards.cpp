class Solution {
  public:
    vector<int> rotation(int n) {
        // code here
        vector<int> bit(n + 1, 0);
            auto add = [&](int idx, int val) {
                for (; idx <= n; idx += idx & -idx) bit[idx] += val;
            };
            auto query = [&](int idx) {
                int sum = 0;
                for (; idx > 0; idx -= idx & -idx) sum += bit[idx];
                return sum;
            };

            for (int i = 1; i <= n; ++i) add(i, 1);

            int max_p = 1;
            while ((max_p << 1) <= n) max_p <<= 1;

            vector<int> ans(n);
            int pos = 0;

            for (int k = 1; k <= n; ++k) {
                int rem = n - k + 1;
                int empty_before = query(pos);
                int target = (empty_before + k) % rem + 1;

                int idx = 0, curr_sum = 0;
                for (int p = max_p; p > 0; p >>= 1) {
                    if (idx + p <= n && curr_sum + bit[idx + p] < target) {
                        idx += p;
                        curr_sum += bit[idx];
                    }
                }
                pos = idx + 1;
                ans[pos - 1] = k;
                add(pos, -1);
            }

            return ans;
    }
};
