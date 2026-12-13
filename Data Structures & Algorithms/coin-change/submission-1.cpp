class Solution {
    unordered_map<int, int> dp;
public:
    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0) return 0;
        if(amount < 0) return -1; 
        int res = INT_MAX;
        bool none = true;
        for(int c : coins){
            if(!dp.count(amount - c)){
                dp[amount-c] = 1 + coinChange(coins, amount-c);
            }
            if(dp[amount-c] == 0){
                continue;
            }
            none = false;
            res = min(res, dp[amount-c]);
        }
        if(none) return -1;
        return res;
    }
};
