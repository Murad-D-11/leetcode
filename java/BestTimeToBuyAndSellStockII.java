class Solution {
    public int maxProfit(int[] prices) {
        int sell = 0;
        int buy = Integer.MAX_VALUE;
        int accumulator = 0;
        for (int i = 0; i < prices.length; i++) {
            if (i + 1 < prices.length && prices[i] < prices[i + 1]) buy = Math.min(buy, prices[i]);
            else if (buy != Integer.MAX_VALUE) {
                sell = prices[i];
                accumulator += (sell - buy);
                sell = 0;
                buy = Integer.MAX_VALUE;
            }
        }

        return accumulator;
    }
}
