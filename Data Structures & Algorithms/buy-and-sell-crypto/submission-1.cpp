class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = 0;
        int sell = 0;
        int best = 0;
        for (int i=0; i<prices.size(); i++){
            if(prices[sell] < prices[i]){
                sell = i;
            }
            if(prices[buy] > prices[i]){
                buy = i;
                sell = i;
            }
            best = max(best, prices[sell] - prices[buy]);
        }
        return best;
    }
};
