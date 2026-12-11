class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        vector<vector<int>> dp(text1.size() + 1, vector<int>(text2.size() + 1));
        for (int i = 0; i < dp.size(); i++) {
            dp[i][0] = 0;
        }

        for (int j = 0; j < dp[0].size(); j++) {
            dp[0][j] = 0;
        }

        for (int k = 1; k < dp.size(); k++) {
            for (int o = 1; o < dp[0].size(); o++) {
                if (text1[k - 1] == text2[o - 1]) dp[k][o] = dp[k - 1][o - 1] + 1;
                else dp[k][o] = max(dp[k - 1][o], dp[k][o - 1]);
            }
        }

        return dp[text1.size()][text2.size()];
    }
};
