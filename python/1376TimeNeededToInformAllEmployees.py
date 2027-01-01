class Solution:
    def numOfMinutes(self, n: int, headID: int, manager: list[int], informTime: list[int]) -> int:
        def dfs(employee: int, graph: list[list[int]], informTime: list[int]) -> int:
            if len(graph[employee]) == 0:
                return 0

            maxTime = 0
            for subordinate in graph[employee]:
                maxTime = max(maxTime, dfs(subordinate, graph, informTime))

            return maxTime + informTime[employee]

        graph = [[] for _ in range(n)]
        for i in range(len(manager)):
            if manager[i] == -1:
                continue
            graph[manager[i]].append(i)

        return dfs(headID, graph, informTime)
