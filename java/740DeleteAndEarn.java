class Solution {
    public int deleteAndEarn(int[] nums) {
        int minEl = Integer.MAX_VALUE;
        int maxEl = Integer.MIN_VALUE;

        for (int i = 0; i < nums.length; i++) {
            minEl = Math.min(minEl, nums[i]);
            maxEl = Math.max(maxEl, nums[i]);
        }

        int[] houseRobber = new int[maxEl - minEl + 1];
        for (int j = 0; j < nums.length; j++) {
            houseRobber[nums[j] - minEl] += nums[j];
        }

        if (houseRobber.length == 0) return 0;
        if (houseRobber.length == 1) return houseRobber[0];

        int[] dp = new int[houseRobber.length];
        dp[0] = houseRobber[0];
        dp[1] = Math.max(houseRobber[0], houseRobber[1]);

        for (int k = 2; k < houseRobber.length; k++) {
            dp[k] = Math.max(dp[k - 2] + houseRobber[k], dp[k - 1]);
        }

        return dp[houseRobber.length - 1];
    }
}
