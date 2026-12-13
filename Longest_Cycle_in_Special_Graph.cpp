class Solution {
  public:
    int longestCycle(vector<vector<int>>& adj) {
        int n = adj.size();
            vector<int> t(n, -1);
            int maxtime = -1;
            int currt = 0;

            for (int i = 0; i < n; i++) {
                if (t[i] != -1) continue;

                int start_t = currt;
                int node = i;

                while (node != -1) {
                    if (t[node] != -1) {
                        if (t[node] >= start_t) {
                            maxtime = max(maxtime, currt - t[node]);
                        }
                        break;
                    }
                    t[node] = currt++;
                    node = adj[node].empty() ? -1 : adj[node][0];
                }
            }
            return maxtime;
    }
};
