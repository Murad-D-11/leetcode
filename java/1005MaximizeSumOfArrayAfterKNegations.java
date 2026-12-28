class Solution {
    public int largestSumAfterKNegations(int[] nums, int k) {
        int sum = 0;

        Arrays.sort(nums);
        for (int i = 0; i < nums.length && k > 0; i++) {
            if (nums[i] < 0) {
                nums[i] = -1 * nums[i];
                k--;
            }
        }

        Arrays.sort(nums);
        k %= 2;

        for (int j = 0; j < nums.length && k > 0; j++, k--) {
            nums[j] = -1 * nums[j];
        }

        for (int o = 0; o < nums.length; o++) {
            sum += nums[o];
        }

        return sum;
    }
}
