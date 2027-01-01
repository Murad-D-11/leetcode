class Solution {
    public int stringComparison(String s1, String s2) {
        int count = 0;
        for (int i = 0; i < s1.length(); i++) {
            if (s1.charAt(i) != s2.charAt(i)) count++;
        }

        return count;
    }

    public int minMutation(String startGene, String endGene, String[] bank) {
        Deque<Map.Entry<String, Integer>> dq = new ArrayDeque<>();
        dq.addLast(Map.entry(startGene, 0));
        int[] visited = new int[bank.length];

        while (!dq.isEmpty()) {
            var pair = dq.pollFirst();
            String currGene = pair.getKey();
            int step = pair.getValue();

            for (int i = 0; i < bank.length; i++) {
                if (stringComparison(currGene, endGene) == 0) {
                    return step;
                } else if (visited[i] == 0 && stringComparison(currGene, bank[i]) == 1) {
                    visited[i]++;
                    dq.addLast(Map.entry(bank[i], step + 1));
                }
            }
        }

        return -1;
    }
}