class Solution {
public:
    vector<vector<int>> allPaths;

    void dfs(vector<vector<int>>& graph, vector<int> path, int curr, int target) {
        if (curr == target) {
            allPaths.push_back(path);
            return;
        }

        for (int i = 0; i < graph[curr].size(); i++) {
            path.push_back(graph[curr][i]);
            dfs(graph, path, graph[curr][i], target);
            path.pop_back();
        }
    }

    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        dfs(graph, {0}, 0, graph.size() - 1);
        return allPaths;
    }
};
