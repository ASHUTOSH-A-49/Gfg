class Solution {
  public:
    int minEdges(vector<vector<int>> &adj, int u, int v) {
        // code here
        int INF = 1000000;
        set<pair<int,int>> st;
        int n = adj.size();
        vector<int> dist(n,INF);
        dist[u] = 0;
        st.insert({0,u});
        while(!st.empty()){
            auto p  = *st.begin();
            st.erase(st.begin());
            int d = p.first,n = p.second;
            for(int i:adj[n]){
                if(d+1<dist[i]){
                    
                    if(st.find({dist[i],i})!=st.end()) st.erase({dist[i],i});
                    dist[i] = d+1;
                    st.insert({dist[i],i});
                }
            }
        }
        return (dist[v]!=INF)?dist[v]:-1;
    }
};
