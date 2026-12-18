class Solution {
public:
    int minDistance(string word1, string word2) {
        vector<vector<int>> dp(word1.size() + 1, vector<int>(word2.size() + 1));
        for (int i = 0; i < dp.size(); i++) {
            dp[i][0] = i;
        }

        for (int j = 0; j < dp[0].size(); j++) {
            dp[0][j] = j;
        }

        for (int k = 1; k < dp.size(); k++) {
            for (int o = 1; o < dp[0].size(); o++) {
                if (word1[k - 1] == word2[o - 1]) dp[k][o] = dp[k - 1][o - 1];
                else dp[k][o] = 1 + min({dp[k - 1][o - 1], dp[k - 1][o], dp[k][o - 1]});
            }
        }

        return dp[word1.size()][word2.size()];
    }
};
