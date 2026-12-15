class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        vector<vector<int>> dp(triangle.size(), vector<int>(triangle[triangle.size() - 1].size()));
        dp[0][0] = triangle[0][0];
        int minTotal = INT_MAX;

        if (triangle.size() == 1) return dp[0][0];

        for (int i = 1; i < triangle.size(); i++) {
            for (int j = 0; j < triangle[i].size(); j++) {
                if (j == 0) dp[i][j] = dp[i - 1][j] + triangle[i][j];
                else if (j == triangle[i].size() - 1) dp[i][j] = dp[i - 1][j - 1] + triangle[i][j];
                else {
                    dp[i][j] = min(dp[i - 1][j - 1] + triangle[i][j], dp[i - 1][j] + triangle[i][j]);
                }

                if (i == triangle.size() - 1) minTotal = min(minTotal, dp[i][j]);
            }
        }

        return minTotal;
    }
};
