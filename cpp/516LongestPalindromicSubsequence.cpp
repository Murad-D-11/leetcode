class Solution {
public:
    int longestPalindromeSubseq(string s) {
        string sReverse = s;
        reverse(sReverse.begin(), sReverse.end());
        
        vector<vector<int>> dp(s.size() + 1, vector<int>(s.size() + 1));
        for (int i = 0; i < dp.size(); i++) {
            dp[i][0] = 0;
        }

        for (int j = 0; j < dp[0].size(); j++) {
            dp[0][j] = 0;
        }

        int maxLen = 0;
        for (int k = 1; k < dp.size(); k++) {
            for (int o = 1; o < dp[0].size(); o++) {
                if (s[k - 1] == sReverse[o - 1]) dp[k][o] = dp[k - 1][o - 1] + 1;
                else dp[k][o] = max(dp[k - 1][o], dp[k][o - 1]);
                maxLen = max(dp[k][o], maxLen);
            }
        }

        return maxLen;
    }
};
