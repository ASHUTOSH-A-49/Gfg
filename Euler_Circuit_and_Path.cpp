class Solution {
  public:
    void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis) {
            vis[node] = true;
            for (int neighbor : adj[node]) {
                if (!vis[neighbor]) {
                    dfs(neighbor, adj, vis);
                }
            }
        }

        int isEulerCircuit(vector<vector<int>>& adj) {
            int n = adj.size();
            int start = -1;

            for (int i = 0; i < n; i++) {
                if (!adj[i].empty()) {
                    start = i;
                    break;
                }
            }

            if (start == -1) return 2;

            vector<bool> vis(n, false);
            dfs(start, adj, vis);

            int odd_count = 0;
            for (int i = 0; i < n; i++) {
                if (!adj[i].empty() && !vis[i]) {
                    return 0;
                }
                if (adj[i].size() % 2 != 0) {
                    odd_count++;
                }
            }

            if (odd_count == 0) return 2;
            if (odd_count == 2) return 1;
            return 0;
        }
};
