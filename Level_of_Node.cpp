class Solution {
  public:
  vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
          // Code here

          vector<vector<pair<int, int>>> G(V);
            for(int i = 0;i<V;i++){
                for(auto &j:edges[i]){
                    G[j].push_back({i,1});
                    G[i].push_back({j,1});
                }
            }

          // set storing pairs of {distance, node}
          set<pair<int,int>> st;
          vector<int> dist(V, INT_MAX);
          dist[src] = 0;
          st.insert({0, src});

          while (!st.empty()) {
              auto [d1, node] = *st.begin();
              st.erase(st.begin());
              if (d1>dist[node]) continue;

              for (auto p : G[node]) {
                  int node2 = p.first, d2 = p.second;
                  if (d1 + d2 < dist[node2]) {
                      dist[node2] = d1 + d2;
                      st.insert({dist[node2], node2});
                  }
              }
          }
          return dist;
      }
    int nodeLevel(vector<vector<int>>& adj, int x) {
        // code here
        int n = adj.size();
        vector<int> dist = dijkstra(n,adj,0);
        return ((dist[x]==INT_MAX)?-1:dist[x]);
        
    }
};
