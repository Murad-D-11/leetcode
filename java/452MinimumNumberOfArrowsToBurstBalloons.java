class Solution {
    public int findMinArrowShots(int[][] points) {
        Arrays.sort(points, (a, b) -> Integer.compare(a[0], b[0]));

        long reach = Long.MIN_VALUE;
        int arrows = 0;
        for (int i = 0; i < points.length; i++) {
            if (points[i][0] <= reach) {
                reach = Math.min(reach, (long)points[i][1]);
                continue;
            } else {
                arrows++;
                reach = points[i][1];
            }
        }

        return arrows;
    }
}
