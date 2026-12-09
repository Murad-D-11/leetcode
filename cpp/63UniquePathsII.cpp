class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        if (obstacleGrid[m - 1][n - 1] == 1) return 0;
        if (obstacleGrid[0][0] == 1) return 0;
        
        vector<vector<long long>> dp(m, vector<long long>(n));
        for (int i = 0; i < n; i++) {
            if (!(obstacleGrid[0][i] == 1)) dp[0][i] = 1;
            else break;
        }

        for (int j = 0; j < m; j++) {
            if (!(obstacleGrid[j][0] == 1)) dp[j][0] = 1;
            else break;
        }

        for (int k = 1; k < m; k++) {
            for (int o = 1; o < n; o++) {
                if (obstacleGrid[k][o] == 1) continue;
                if (obstacleGrid[k - 1][o] == 1 && obstacleGrid[k][o - 1] == 1) dp[k][o] = 0;
                else if (obstacleGrid[k - 1][o] == 1) dp[k][o] = dp[k][o - 1];
                else if (obstacleGrid[k][o - 1] == 1) dp[k][o] = dp[k - 1][o];
                else dp[k][o] = (dp[k - 1][o] + dp[k][o - 1]);  
            }
        }

        return dp[m - 1][n - 1];
    }
};
