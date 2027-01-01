class Solution:
    def nearestExit(self, maze: list[list[str]], entrance: list[int]) -> int:
        dq = deque()
        dq.append((entrance[0], entrance[1], 0))

        while dq:
            info = dq[0]
            x = info[0]
            y = info[1]
            step = info[2]

            if x < 0 or y < 0 or x >= len(maze) or y >= len(maze[0]) or maze[x][y] == '+':
                dq.popleft()
                continue
            elif step > 0 and (x == 0 or y == 0 or x == len(maze) - 1 or y == len(maze[0]) - 1):
                return info[2]
            else:
                maze[x][y] = '+'
                dq.popleft()

                step += 1

                dq.append((x + 1, y, step))
                dq.append((x - 1, y, step))
                dq.append((x, y + 1, step))
                dq.append((x, y - 1, step))

        return -1