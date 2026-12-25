class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int minEl = INT_MAX;
        int maxEl = INT_MIN;
        
        for (int i = 0; i < nums.size(); i++) {
            minEl = min(minEl, nums[i]);
            maxEl = max(maxEl, nums[i]);
        }

        vector<int> houseRobber(maxEl - minEl + 1, 0);
        for (int j = 0; j < nums.size(); j++) {
            houseRobber[nums[j] - minEl] += nums[j];
        }

        // pure House Robber
        if (houseRobber.size() == 0) return 0;
        if (houseRobber.size() == 1) return houseRobber[0];

        vector<int> dp(houseRobber.size(), 0);
        dp[0] = houseRobber[0];
        dp[1] = max(houseRobber[0], houseRobber[1]);

        for (int k = 2; k < houseRobber.size(); k++) {
            dp[k] = max(dp[k - 2] + houseRobber[k], dp[k - 1]);
        }

        return dp[houseRobber.size() - 1];
    }
};
