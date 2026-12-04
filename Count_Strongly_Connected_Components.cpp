class Solution {
  public:
  void DFSScc(int n,vector<vector<int>>& G,vector<int> & vis,vector<int> &el){
      if(vis[n]) return;
      vis[n] = 1;
      for(int i:G[n]){
          DFSScc(i,G,vis,el);
      }

      el.push_back(n);
  }
  void DFSfin(int n,vector<vector<int>>& G,vector<int> & vis,stack<int> &fin){
      if(vis[n]) return;
      vis[n] = 1;
      for(int i:G[n]){
          DFSfin(i,G,vis,fin);
      }

      fin.push(n);
  }
    int countSCC(vector<vector<int>> &adj) {
        // code here
        int V = adj.size();
        vector<vector<int>> G1(V);
        vector<vector<int>> G2(V);
        for(int i = 0;i<V;i++){
            for(int j:adj[i]){
                G1[i].push_back(j);
                //reversing graph
                G2[j].push_back(i);
            }
        }
        vector<int> vis(V,0);
        stack<int> finish;
        for(int i = 0;i<V;i++){
            DFSfin(i,G1,vis,finish);
        }
        for(int i = 0;i<V;i++) vis[i] = 0;
        vector<vector<int>> ans;
        int scc = 0;
        while(!finish.empty()){
            int node = finish.top();
            finish.pop();
            if(vis[node]) continue;
            vector<int> el;
            DFSScc(node,G2,vis,el);
            ans.push_back(el);
            scc++;
        }
        return scc;

    }
};

