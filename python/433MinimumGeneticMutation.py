class Solution:
    def minMutation(self, startGene: str, endGene: str, bank: list[str]) -> int:
        def stringComparison(s1: str, s2: str) -> int:
            count = 0
            for i in range(len(s1)):
                if s1[i] != s2[i]:
                    count += 1
            
            return count

        dq = deque()
        dq.append((startGene, 0))

        visited = [0] * len(bank)
        while dq:
            info = dq[0]
            currGene = info[0]
            step = info[1]

            for j in range(len(bank)):
                if stringComparison(currGene, endGene) == 0:
                    return step
                elif visited[j] == 0 and stringComparison(currGene, bank[j]) == 1:
                    visited[j] += 1
                    dq.append((bank[j], step + 1))

            dq.popleft()
            
        return -1
