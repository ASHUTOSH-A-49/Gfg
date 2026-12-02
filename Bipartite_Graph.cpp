class Solution {
  public:
    bool BFS(vector<vector<int>>&G,vector<int>&col,int start){
    queue<int>q;
    q.push(start);
    col[start]=1;
    while(!q.empty()){
        int siz=q.size();
        for(int k=0;k<siz;k++){
            int n=q.front();q.pop();
            int currcol=col[n];
            for(int i:G[n]){
                if(col[i]!=-1){
                    if(col[i]==currcol)return false;
                    continue;
                }
                q.push(i);
                col[i]=!currcol;
            }
        }
    }
    return true;
}
    bool isBipartite(vector<vector<int>> &edges) {
        // Code here
        int V = edges.size();
    vector<vector<int>> G(V);
    for (int i = 0;i<V;i++) {
        for(int j:edges[i]){
            G[i].push_back(j);
        }
    }

    vector<int>colors(V,-1);
    // vector<int>vis(n,0);
    for(int i=0;i<V;++i){
        if(colors[i]==-1){
            if(!BFS(G,colors,i))return false;
        }
    }
    return true;
    }
};
