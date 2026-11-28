class Solution {
  public:
    vector<int> parent;
    int findParent(int u)
    {
        if (u == parent[u])
            return u;

        return parent[u] = findParent(parent[u]);
    }
    void unite(int u, int v)
    {
        int pu = findParent(u);
        int pv = findParent(v);
        if (pu == pv)
            return;

        parent[pu] = pv;
    }
    bool dsu(vector<vector<int>> &adj, int u, int v)
    {
        int V = adj.size();
        parent.resize(V);
        for (int i = 0; i < V; i++)
            parent[i] = i;
        for (int i = 0; i < V; i++)
        {
            for (int neighbor : adj[i])
            {
                unite(i, neighbor);
            }
        }
        return findParent(u) == findParent(v);
    }
    bool checkPath(vector<vector<int>> &adj, int u, int v)
    {
        return dsu(adj, u, v);
    }

};
