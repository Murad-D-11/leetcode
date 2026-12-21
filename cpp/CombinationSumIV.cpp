class Solution {
public:
    int combinationSum4(vector<int>& nums, int target) {
        vector<unsigned int> dp(target + 1, 0);
        dp[0] = 1;

        for (int i = 1; i < dp.size(); i++) {
            for (int j = 0; j < nums.size(); j++) {
                int numDiff = i - nums[j];
                if (numDiff >= 0) dp[i] += dp[numDiff];
            }
        }

        return dp[target];
    }
};
