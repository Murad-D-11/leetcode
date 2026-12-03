class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> dp;
        dp.assign(n + 1, 0);

        dp[0] = 0;
        int powerOf2 = 1;

        for (int i = 1; i < dp.size(); i++) {
            if (powerOf2 * 2 == i) powerOf2 *= 2;
            dp[i] = 1 + dp[i - powerOf2];
        }

        return dp;
    }
};
