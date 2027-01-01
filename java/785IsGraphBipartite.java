class Solution {
    public boolean dfs(int colour, int[] colours, int pos, int[][] graph) {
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

    public boolean isBipartite(int[][] graph) {
        int[] colours = new int[graph.length];
        for (int i = 0; i < graph.length; i++) {
            if (graph[i].length != 0 && colours[graph[i][0]] == 0) {
                if (!dfs(1, colours, graph[i][0], graph)) return false;
            }
        }

        return true;
    }
}