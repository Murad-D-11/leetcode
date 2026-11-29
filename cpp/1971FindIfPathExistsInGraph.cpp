class Solution {
public:
    bool dfs(int s, int d, vector<vector<int>>& c, vector<int>& v) {
        if (s == d) return true;

        for (int i = 0; i < c[s].size(); i++) {
            if (v[c[s][i]] == 0) {
                v[c[s][i]]++;
                if (dfs(c[s][i], d, c, v)) {
                    return true;
                }
            }
        }

        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<int> visited(n, 0);
        visited[source]++;    
        if (source == destination) return true;

        vector<vector<int>> connections(n);
        for (auto& pair : edges) {
            connections[pair[0]].push_back(pair[1]);
            connections[pair[1]].push_back(pair[0]);
        }

        return dfs(source, destination, connections, visited);
    }
};
