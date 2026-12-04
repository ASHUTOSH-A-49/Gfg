class Solution {
  public:
    bool isCyclic(vector<vector<int>> &edges) {
            // code here

            // code here
            int V = edges.size();
           vector<vector<int>> G(V);
            for(int i = 0;i<V;i++){
                for(int j:edges[i]){
                    G[i].push_back(j);
                }
            }
            vector<int> Indeg(V,0);
            for(auto v: G){
                for(int i:v) Indeg[i]++;
            }

            queue<int> q;

            for(int i = 0;i<V;i++){
                if(Indeg[i]==0) q.push(i);
            }
            vector<int> topo;
            while(!q.empty()){
                int node = q.front();
                q.pop();
                topo.push_back(node);
                for(int i:G[node]){
                    Indeg[i]--;
                    if(Indeg[i]==0) q.push(i);
                }
            }
            return !(topo.size()==V); 
            //if we can get topo of size V then its DAG else cycle exists


        }
};
