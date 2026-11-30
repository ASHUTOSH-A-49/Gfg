class Solution {
  public:
  int cnt = 0;
  int MOD = 1e9+7;
    int dfs(int curr, int target, vector<vector<int>> &adj, vector<int> &dp) {
            if (curr == target) return 1;
            if (dp[curr] != -1) return dp[curr];

            long long ways = 0;
            for (int nextNode : adj[curr]) {
                ways = (ways + dfs(nextNode, target, adj, dp)) % MOD;
            }

            return dp[curr] = ways;
        }

        int countPaths(vector<vector<int>> &adj, int u, int v) {
            int n = adj.size();
            vector<int> dp(n, -1);
            return dfs(u, v, adj, dp);
        }
};
