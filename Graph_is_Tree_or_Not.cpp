class Solution {
  public:
    int findParent(int node, vector<int> &parent)
    {
        if (parent[node] == node)
            return node;

        return parent[node] = findParent(parent[node], parent);
    }
    bool unionSets(int u, int v, vector<int> &parent, vector<int> &rank)
    {
        int pu = findParent(u, parent);
        int pv = findParent(v, parent);
        if (pu == pv)
            return false;
        if (rank[pu] < rank[pv])
            parent[pu] = pv;
        else if (rank[pu] > rank[pv])
            parent[pv] = pu;
        else
        {
            parent[pv] = pu;
            rank[pu]++;
        }

        return true;
    }

    bool isTree(int V, vector<vector<int>> &edges)
    {
        if (edges.size() != V - 1)
            return false;
        vector<int> parent(V);
        vector<int> rank(V, 0);

        for (int i = 0; i < V; i++)
            parent[i] = i;

        for (auto &edge : edges)
        {
            int u = edge[0];
            int v = edge[1];
            if (!unionSets(u, v, parent, rank))
                return false;
        }
        return true;
    }

};
