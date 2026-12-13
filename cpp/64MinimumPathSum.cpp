class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        vector<vector<int>> dp(grid.size(), vector<int>(grid[0].size()));
        dp[0][0] = grid[0][0];
        
        for (int i = 1; i < dp.size(); i++) {
            dp[i][0] = dp[i - 1][0] + grid[i][0];
        }

        for (int j = 1; j < dp[0].size(); j++) {
            dp[0][j] = dp[0][j - 1] + grid[0][j];
        }

        for (int k = 1; k < dp.size(); k++) {
            for (int o = 1; o < dp[0].size(); o++) {
                dp[k][o] = grid[k][o] + min(dp[k - 1][o], dp[k][o - 1]);
            }
        }

        return dp[dp.size() - 1][dp[0].size() - 1];
    }
};
