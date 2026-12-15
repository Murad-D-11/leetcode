class Solution {
public:
    int numDecodings(string s) {
        if (s[0] - '0' == 0) return 0;
        
        vector<int> dp(s.size() + 1, 0);
        dp[0] = 1;
        dp[1] = 1;

        for (int i = 2; i < dp.size(); i++) {
            int digit = s[i - 1] - '0';
            int prev = s[i - 2] - '0';

            if (digit != 0) dp[i] += dp[i - 1];
            if ((prev * 10) + digit <= 26 && (prev * 10) + digit >= 10) dp[i] += dp[i - 2];
        }
        
        return dp[dp.size() - 1];
    }
};
