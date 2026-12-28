class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        int sum = 0;
        
        sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size() && k > 0; i++) {
            if (nums[i] < 0) {
                nums[i] *= -1;
                k--;
            }
        }

        sort(nums.begin(), nums.end());
        k %= 2;

        for (int o = 0; o < nums.size() && k > 0; o++, k--)
            nums[o] *= -1;

        for (int j = 0; j < nums.size(); j++)
            sum += nums[j];

        return sum;
    }
};
