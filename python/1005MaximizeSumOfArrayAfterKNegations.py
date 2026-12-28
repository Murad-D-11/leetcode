class Solution:
    def largestSumAfterKNegations(self, nums: list[int], k: int) -> int:
        sum = 0
        nums.sort()

        for i in range(len(nums)):
            if nums[i] < 0:
                nums[i] = -1 * nums[i]
                k -= 1
            if k <= 0:
                break

        nums.sort()
        k = k % 2

        for j in range(len(nums)):
            if k <= 0:
                break
                
            k -= 1
            nums[j] = -1 * nums[j]

        for o in range(len(nums)):
            sum += nums[o]

        return sum
