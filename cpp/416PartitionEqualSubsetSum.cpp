class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int total = 0;
        for (int num : nums) {
            total += num;
        }

        if (total % 2 != 0) return false;
        vector<bool> dp((total / 2) + 1, false);
        dp[0] = true;


        for (int num : nums) {
            for (int i = dp.size() - 1; i >= 0; i--) { // loop backwards, or you will reuse a newly set dp[i] more than once
                if (dp[i]) {
                    int sum = i + num;
                    if (sum == dp.size() - 1) return true;
                    else if (sum < dp.size()) {
                        dp[sum] = true;
                    }
                }
            }
        }

        return false;
    }
};
