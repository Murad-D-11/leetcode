class Solution:
    def deleteAndEarn(self, nums: list[int]) -> int:
        minEl = min(nums)
        maxEl = max(nums)

        houseRobber = [0] * (maxEl - minEl + 1)
        for num in nums:
            houseRobber[num - minEl] += num

        if len(houseRobber) == 0:
            return 0

        if len(houseRobber) == 1:
            return houseRobber[0]

        dp = [0] * len(houseRobber)
        dp[0] = houseRobber[0]
        dp[1] = max(houseRobber[0], houseRobber[1])

        for k in range(2, len(houseRobber)):
            dp[k] = max(dp[k - 2] + houseRobber[k], dp[k - 1])

        return dp[len(houseRobber) - 1]
