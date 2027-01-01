class Solution {
public:
    bool dfs(int colour, vector<int>& colours, int pos, vector<vector<int>>& graph) {
        colours[pos] = colour;
        for (int node : graph[pos]) {
            if (colours[node] == 0) { 
                if (!dfs(((colour == 1) ? -1 : 1), colours, node, graph)) return false;
            } else if (colours[node] == colour) {
                return false;
            }
        }

        return true;
    }

    bool isBipartite(vector<vector<int>>& graph) {
        // 0 is uncoloured
        // 1 is red
        // -1 is blue
        vector<int> colours(graph.size(), 0);
        bool bipartite = false;
        for (int i = 0; i < graph.size(); i++) {
            if (graph[i].size() != 0 && colours[graph[i][0]] == 0) {
                if (!dfs(1, colours, graph[i][0], graph)) return false;
            }
        }

        return true;
    }
};