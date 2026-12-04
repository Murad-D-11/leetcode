//bottom-top solution: the course of action all depends on the first two houses -> you create a dp that includes the first index's value + the max of the first two houses, you then iterate in a bottom-top loop that sets the next (2 until n - 1 indices) with a value of a max between the previous house 2 steps away (+ the current nums[i] value) and the house that is just one step away.

class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 0) return 0;
        if (nums.size() == 1) return nums[0];
        if (nums.size() == 2) return max(nums[0], nums[1]);

        vector<int> dp1(nums.size());
        dp1[0] = nums[0];
        dp1[1] = max(nums[0], nums[1]);

        for (int i = 2; i < nums.size() - 1; i++) {
            dp1[i] = max(dp1[i - 2] + nums[i], dp1[i - 1]);
        }

        vector<int> dp2(nums.size());
        dp2[nums.size() - 1] = nums[nums.size() - 1];
        dp2[nums.size() - 2] = max(nums[nums.size() - 2], nums[nums.size() - 1]);

        for (int j = nums.size() - 3; j > 0; j--) {
            dp2[j] = max(dp2[j + 2] + nums[j], dp2[j + 1]);
        }

        return max(dp2[1], dp1[nums.size() - 2]);
    }
};
