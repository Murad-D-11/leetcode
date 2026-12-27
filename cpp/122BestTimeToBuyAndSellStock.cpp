class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = INT_MAX;
        int sell = 0;
        int maxDiff = 0;
        for (int i = 0; i < prices.size(); i++) {
            if (i + 1 < prices.size() && prices[i] < prices[i + 1]) buy = min(buy, prices[i]);
            else if (buy != INT_MAX) {
                sell = prices[i]; 
                maxDiff += (sell - buy);
                sell = 0;
                buy = INT_MAX;
            }
        }

        return maxDiff;
    }
};
