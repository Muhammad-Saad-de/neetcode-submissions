class Solution {
    unordered_map<int, int> dp;
public:
    int numDecodings(string s) {
        return f(s, 0);
    }
private:
    int f(string& s, int i){
        if(s.size()==i) return 1;
        if(s[i] == '0') return 0;
        if(dp.count(i)) return dp[i];
        dp[i] = 0;
        if(s[i] <= '9' && s[i] >= '1'){
            dp[i] += f(s, i+1);
        }
        if(i+1 < s.size() && s[i+1] >= '0' && (s[i] == '1' || s[i] == '2' && s[i+1] <= '6')){
            dp[i] += f(s, i+2);
        }
        return dp[i];
    }
};
