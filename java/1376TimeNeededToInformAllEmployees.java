class Solution {
    public int dfs(int employee, List<List<Integer>> graph, int[] informTime) {
        if (graph.get(employee).size() == 0) return 0;

        int maxTime = 0;
        for (int subordinate : graph.get(employee)) {
            maxTime = Math.max(maxTime, dfs(subordinate, graph, informTime));
        }

        return maxTime + informTime[employee];
    }

    public int numOfMinutes(int n, int headID, int[] manager, int[] informTime) {
        List<List<Integer>> graph = new ArrayList<>();
        for (int i = 0; i < n; i++) graph.add(new ArrayList<>());

        for (int j = 0; j < manager.length; j++) {
            if (manager[j] == -1) continue;
            graph.get(manager[j]).add(j);
        }

        return dfs(headID, graph, informTime);
    }
}