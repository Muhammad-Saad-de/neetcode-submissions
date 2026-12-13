class Solution {
    vector<vector<int>> dp;
public:
    string longestPalindrome(string s) {
        int len = 0;
        string res = "";
        dp = vector<vector<int>>(s.length(),vector<int>(s.length(), -1));
        for(int i = 0; i < s.length(); i++){
            for(int j = s.length()-1; j - i + 1 > len; j--){
                if(s[i]==s[j]){
                    if(isPal(s, i+1, j-1) == 1){
                        len = j - i + 1;
                        res = s.substr(i, len);
                    }
                }
            }
        }
        return res;
    }
private:
    int isPal(string& s, int i, int j){
        if(i>=j) return 1;
        if(dp[i][j] != -1) return dp[i][j];
        dp[i][j] = s[i] == s[j] && isPal(s, i+1, j-1) ? 1 : 0;
        return dp[i][j];
    }
};
