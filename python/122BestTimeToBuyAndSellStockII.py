class Solution:
    def maxProfit(self, prices: list[int]) -> int:
        sell = 0
        buy = max(prices)
        accumulator = 0
        for i in range(len(prices)):
            if i + 1 < len(prices) and prices[i] < prices[i + 1]:
                buy = min(buy, prices[i])
            elif buy != max(prices):
                sell = prices[i]
                accumulator += (sell - buy)
                sell = 0
                buy = max(prices)
        
        return accumulator
