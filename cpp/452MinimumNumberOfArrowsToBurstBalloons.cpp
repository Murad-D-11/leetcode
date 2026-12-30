class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end(), [](vector<int> a, vector<int> b) {
            return a[0] < b[0];
        });

        long reach = LONG_MIN;
        int arrows = 0;
        for (int i = 0; i < points.size(); i++) {
            if (points[i][0] <= reach) {
                reach = min(reach, (long)points[i][1]);
                continue;
            } else {
                arrows++;
                reach = points[i][1];
            }
        }

        return arrows;
    }
};
