class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& costs) {
        int sum = 0;

        sort(costs.begin(), costs.end(), [](vector<int> a, vector<int> b) {
            return a[0] - a[1] < b[0] - b[1];
        });

        for (int j = 0; j < costs.size(); j++) {
            if (j < costs.size() / 2) sum += costs[j][0];
            else sum += costs[j][1];
        }

        return sum;
    }
};
