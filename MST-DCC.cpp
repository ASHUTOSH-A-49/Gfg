class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int V = adj.size();
        vector<int> vis(V,0);
        vector<pair<int,int>> MST;
        int sum = 0;
        set<pair<int,pair<int,int>>> st;
        st.insert({0,{0,-1}});
        while(!st.empty()){
            auto p = *st.begin();
            int w= p.first;
            auto [node,par] = p.second;
            st.erase(st.begin());
            if(vis[node]) continue;
            if(par!=-1){
                MST.push_back({par,node});
                sum+=w;
            }
            vis[node] = 1;
            for(auto child:adj[node]){
                int u = child[0],w1 = child[1];
                if(vis[u]) continue;
                st.insert({w1,{u,node}});
            }
        }
        return sum;
    }
};
