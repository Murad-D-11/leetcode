class Solution {
public:
    int dfs(int& employee, vector<vector<int>>& graph, vector<int>& informTime) {
        if (graph[employee].size() == 0) return 0;
        
        int maxTime = 0;
        for (int subordinate : graph[employee]) {
            maxTime = max(maxTime, dfs(subordinate, graph, informTime));
        }

        return maxTime + informTime[employee];
    }

    // manager = {-1, 0, 0, 2}
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
        vector<vector<int>> graph(n);
        for (int i = 0; i < manager.size(); i++) {
            if (manager[i] == -1) continue;
            graph[manager[i]].push_back(i);
        }

        return dfs(headID, graph, informTime);
    }
};