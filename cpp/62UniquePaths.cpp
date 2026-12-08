class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int>(n));
        for (int i = 0; i < n; i++) {
            dp[0][i] = 1;
        }

        for (int j = 0; j < m; j++) {
            dp[j][0] = 1;
        }

        for (int k = 1; k < m; k++) {
            for (int o = 1; o < n; o++) {
                dp[k][o] = dp[k - 1][o] + dp[k][o - 1];
            }
        }

        return dp[m - 1][n - 1];
    }
};
