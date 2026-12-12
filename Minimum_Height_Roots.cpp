class Solution {
  public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {
        // Code here
        int V = adj.size();
            if (V < 2)
            {
                vector<int> centroids;
                for (int i = 0; i < V; i++)
                    centroids.push_back(i);
                return centroids;
            }
            vector<int> deg(V);
            for (int i = 0; i < V; i++)
                deg[i] = adj[i].size();
            queue<int> leaves;
            for (int i = 0; i < V; i++)
                if (deg[i] == 1)
                    leaves.push(i);

            int remNodes = V;
            while (remNodes > 2)
            {
                int leafCount = leaves.size();
                remNodes -= leafCount;

                for (int i = 0; i < leafCount; i++)
                {
                    int leaf = leaves.front();
                    leaves.pop();

                    for (int neighbor : adj[leaf])
                    {
                        deg[neighbor]--;
                        if (deg[neighbor] == 1)
                            leaves.push(neighbor);
                    }
                    deg[leaf] = 0;
                }
            }
            vector<int> result;
            while (!leaves.empty())
            {
                result.push_back(leaves.front());
                leaves.pop();
            }

            return result;
    }
};
