class Solution:
    def isBipartite(self, graph: list[list[int]]) -> bool:
        def dfs(colour: int, colours: list[int], pos: int, graph: list[list[int]]) -> bool:
            colours[pos] = colour
            for node in graph[pos]:
                if colours[node] == 0:
                    if not dfs(-1 if colour == 1 else 1, colours, node, graph):
                        return False
                elif colours[node] == colour:
                    return False

            return True

        colours = [0] * len(graph)
        for i in range(len(graph)):
            if len(graph[i]) != 0 and colours[graph[i][0]] == 0:
                if not dfs(1, colours, graph[i][0], graph):
                    return False

        return True