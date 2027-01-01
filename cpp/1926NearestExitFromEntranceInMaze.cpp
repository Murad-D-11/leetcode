class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        deque<array<int, 3>> dq;
        dq.push_back({entrance[0], entrance[1], 0});

        while (!dq.empty()) {
            array<int, 3> info = dq.front();
            int x = info[0];
            int y = info[1];
            int step = info[2];

            if (x < 0 || y < 0 || x >= maze.size() || y >= maze[0].size() || maze[x][y] == '+') {
                dq.pop_front();
                continue;
            } else if (step > 0 && (x == 0 || y == 0 || x == maze.size() - 1 || y == maze[0].size() - 1)) {
                return info[2];
            } else {
                maze[x][y] = '+';
                dq.pop_front();

                step++;

                dq.push_back({x + 1, y, step});
                dq.push_back({x - 1, y, step});
                dq.push_back({x, y + 1, step});
                dq.push_back({x, y - 1, step});
            }
        }

        return -1;
    }
};