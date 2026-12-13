class Solution {
    unordered_map<int, int> dp;
public:
    int numDecodings(string s) {
        
        int n = s.size();
        dp[n]=1;
        for(int i = n-1; i>=0; i--){
            if(s[i] == '0') {
                dp[i] = 0;
                continue;
            }
            dp[i] = dp[i+1];
            if(i+1 < s.size() && (s[i] == '1' || s[i] == '2' && s[i+1] <= '6')){
                dp[i] += dp[i+2];
            }
        }
        return dp[0];
    }
};
