class Solution {
public:
    int maxProduct(vector<int>& nums) {
        vector<int> maxDp(nums.size());
        vector<int> minDp(nums.size());

        maxDp[0] = nums[0];
        minDp[0] = nums[0];

        int maxProd = nums[0];
        for (int i = 1; i < maxDp.size(); i++) {
            maxDp[i] = max(max(nums[i] * maxDp[i - 1], nums[i] * minDp[i - 1]), nums[i]);
            minDp[i] = min(min(nums[i] * minDp[i - 1], nums[i] * maxDp[i - 1]), nums[i]);
            maxProd = max(maxDp[i], maxProd);
        }

        return maxProd;
    }
};
