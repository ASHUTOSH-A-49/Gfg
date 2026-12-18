class Solution {
  public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src, int dest) {
        // Code here
        int V = adj.size();
        vector<vector<pair<int, int>>> G(V+1);
        for(int i = 1;i<=V;i++){
            for(auto & v:adj[i-1]){
                int u = v[0],w = v[1];
                G[i].push_back({u,w});
            }
        }

               // set storing pairs of {distance, node}
               set<pair<int,int>> st;
               vector<int> dist(V+1, 1e9);
               vector<int> parent(V+1);
               for(int i = 0;i<V+1;i++) parent[i] = i;
               // STEP 1: Run Dijkstra BACKWARD starting from 'dest'
               dist[dest] = 0; 
               st.insert({0, dest}); 

               while (!st.empty()) {
                   auto [d1, node] = *st.begin();
                   st.erase(st.begin());
                   if (d1>dist[node]) continue;

                   for (auto p : G[node]) {
                       int node2 = p.first, d2 = p.second;
                       if (d1 + d2 < dist[node2]) {
                           parent[node2] = node;
                           if(dist[node2] != 1e9){ 
                               st.erase({dist[node2], node2}); 
                           } 
                           dist[node2] = d1 + d2; 
                           st.insert({dist[node2], node2}); 
                       }
                   }
               }
               // for(int i:parent) cout<<i<<" ";
               // cout<<endl;
               // If 'src' cannot reach 'dest'
               if (dist[src] == 1e9) return {-1}; 

               // STEP 2: Reconstruct FORWARD from 'src' to 'dest'
               vector<int> ans; 
               int i = src; 
               ans.push_back(i); 

               while (i != dest) { 
                   int nextBestNode = 1e9; 

                   for (auto p : G[i]) { 
                       int node2 = p.first, d2 = p.second; 

                       // Correct backward distance match relationship
                       if (dist[i] == dist[node2] + d2) { 
                           nextBestNode = min(nextBestNode, node2); 
                       } 
                   } 

                   i = nextBestNode; 
                   ans.push_back(i); 
               } 

               // No reverse needed since we built it forward from src to dest!
               return ans; 
    }
};
