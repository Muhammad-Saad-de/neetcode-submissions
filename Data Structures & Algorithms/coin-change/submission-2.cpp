class Solution {
    vector<int> memo;      // memo[a]: min coins for a, -1 impossible, -2 not computed
public:
    int coinChange(vector<int>& coins, int amount) {
        memo.assign(amount + 1, INT_MAX);
        memo[0] = 0;
        for(int a = 1; a<=amount; a++){
            for (int c : coins) {
                if (c > a || memo[a-c] == INT_MAX) continue;    
                memo[a] = min(memo[a], 1 + memo[a-c]);
            }
        }
        return memo[amount] < INT_MAX ? memo[amount] : -1;
    }

};