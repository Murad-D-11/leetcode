class Solution:
    def findMinArrowShots(self, points: list[list[int]]) -> int:
        points.sort(key=lambda x: x[0])

        reach = float('-inf')
        arrows = 0
        for i in range(len(points)):
            if points[i][0] <= reach:
                reach = min(reach, points[i][1])
                continue
            else:
                arrows += 1
                reach = points[i][1]

        return arrows