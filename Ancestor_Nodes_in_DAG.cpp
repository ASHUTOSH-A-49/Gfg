class Solution {
  public:
    vector<int> ancestors(queue<int> &q,vector<vector<int>> & par){
        int n = par.size();
        vector<bool> vis(n, false);
        int sz = q.size();
        while(sz--) {
                int u = q.front(); q.pop();
                vis[u] = true;
                q.push(u);
            }

            while(!q.empty()) {
                int p = q.front();
                q.pop();
                for(int i : par[p]) {
                    if(!vis[i]) {
                        vis[i] = true;
                        q.push(i);
                    }
                }
            }
        vector<int> ans;
        for(int i = 0; i < n; i++){
            if(vis[i]) ans.push_back(i);
        }
        return ans;
    }
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
        // Code here
        int n = adj.size();
        vector<vector<int>> par(n);
        for(int i = 0;i<n;i++){
            for(int j:adj[i]){
                par[j].push_back(i);
            }
        }
        vector<vector<int>> ans(n);
        for(int i = 0;i<n;i++){
            queue<int> q;
            for(int j:par[i]){
                q.push(j);
            }
            vector<int> anc = ancestors(q,par);
            ans[i] = anc;
        }
        return ans;
        
    }
};
