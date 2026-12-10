class Solution {
  public:
    int shortestPath(int V, vector<vector<vector<int>>>& adj,
                     int src, int dest) {

        vector<int> dist(V, INT_MAX);
        dist[src] = 0;

        // Priority queue
        priority_queue<pair<int, int>,
                       vector<pair<int, int>>,
                       greater<>> pq;

        pq.push({0, src});

        while (!pq.empty()) {
            pair<int, int> top = pq.top();
            pq.pop();

            int d = top.first;
            int u = top.second;

            if (d > dist[u])
                continue;

            for (auto& neighbor : adj[u]) {
                int v = neighbor[0];
                int w = neighbor[1];

                // Skip the ignored edge
                if ((u == src && v == dest) ||
                    (u == dest && v == src))
                    continue;

                if (dist[v] > dist[u] + w) {
                    dist[v] = dist[u] + w;
                    pq.push({dist[v], v});
                }
            }
        }

        return dist[dest];
    }

    // Function to find the minimum weight cycle
    int findMinCycle(vector<vector<vector<int>>>& adj) {
        int V = adj.size();
        int minCycle = INT_MAX;

        for (int u = 0; u < V; u++) {
            for (auto& edge : adj[u]) {
                int v = edge[0];
                int w = edge[1];

                // Process each undirected edge only once
                if (u < v) {
                    int dist = shortestPath(V, adj, u, v);

                    if (dist != INT_MAX)
                        minCycle = min(minCycle, dist + w);
                }
            }
        }

        return minCycle;
    }
};
