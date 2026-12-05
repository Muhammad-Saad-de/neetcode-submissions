class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = 0;
        int best = 0;
        for (int curr=1; curr<prices.size(); curr++){
            if(prices[curr] < prices[buy]) buy = curr;
            best = max(best, prices[curr] - prices[buy]);
        }
        return best;
    }
};
