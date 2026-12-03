class Solution {
  public:
    bool issafe(int vertex, int col, vector<vector<int>> &adj, vector<int> &color) {
        for (auto it : adj[vertex]) {
            if (color[it] != -1 && col == color[it])
                return false;
        }
        return true;
    }
    bool cancolor(int vertex, int m, vector<vector<int>> &adj, vector<int> &color) {
        if (vertex == color.size())
            return true;
        for (int i = 0; i < m; i++) {
            if (issafe(vertex, i, adj, color)) {
                color[vertex] = i;

                if (cancolor(vertex + 1, m, adj, color))
                    return true;

                color[vertex] = -1;
            }
        }
        return false;
    }

    bool graphColoring(vector<vector<int>> &adj, int m) {
        int v = adj.size();

        vector<int> color(v, -1);
        return cancolor(0, m, adj, color);
    }
};
