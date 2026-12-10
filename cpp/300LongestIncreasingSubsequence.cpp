class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(nums.size(), 1);
        int maxLen = 1;

        if (nums.size() == 0) return 0; 

        for (int i = 1; i < dp.size(); i++) {
            for (int j = i - 1; j >= 0; j--) {
                if (nums[j] < nums[i]) dp[i] = max(dp[i], dp[j] + 1);
            }

            maxLen = max(maxLen, dp[i]);
        }

        return maxLen;
    }
};
