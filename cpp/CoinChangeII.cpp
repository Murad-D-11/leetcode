class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<unsigned long long> dp(amount + 1, 0);
        dp[0] = 1;

        for (int j = 0; j < coins.size(); j++) {
            for (int i = 1; i < dp.size(); i++) {
                int coinDiff = i - coins[j];
                if (coinDiff >= 0) dp[i] += dp[coinDiff];
            }
        }

        return dp[amount];
    }
};
