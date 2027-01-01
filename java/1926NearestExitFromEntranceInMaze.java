class Solution {
    public int nearestExit(char[][] maze, int[] entrance) {
        Deque<int[]> dq = new ArrayDeque<>();
        dq.addLast(new int[]{entrance[0], entrance[1], 0});

        while (!dq.isEmpty()) {
            int[] info = dq.peekFirst();
            int x = info[0];
            int y = info[1];
            int step = info[2];

            if (x < 0 || y < 0 || x >= maze.length || y >= maze[0].length || maze[x][y] != '.') {
                dq.pollFirst();
                continue;
            } else if (step > 0 && (x == 0 || y == 0 || x == maze.length - 1 || y == maze[0].length - 1)) {
                return info[2];
            } else {
                maze[x][y] = '+';
                dq.pollFirst();

                step++;

                dq.addLast(new int[]{x + 1, y, step});
                dq.addLast(new int[]{x - 1, y, step});
                dq.addLast(new int[]{x, y + 1, step});
                dq.addLast(new int[]{x, y - 1, step});
            }
        }

        return -1;
    }
}