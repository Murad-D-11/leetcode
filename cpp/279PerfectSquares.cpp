class Solution {
public:
    int numSquares(int n) {
        vector<int> squares;
        for (int i = 1; i * i <= n; i++) {
            squares.push_back(i * i);
            if (i * i == n) return 1;
        }

        // literally a "copy-paste" from the Coin Change problem
        vector<int> dp(n + 1, n + 1);
        dp[0] = 0;

        for (int j = 1; j < dp.size(); j++) {
            for (int k = 0; k < squares.size(); k++) {
                int diffSqr = j - squares[k];
                if (diffSqr >= 0 && dp[j] > dp[diffSqr] + 1) dp[j] = dp[diffSqr] + 1; 
            }
        }

        return (dp[n] >= n + 1) ? -1 : dp[n];
    }
};
