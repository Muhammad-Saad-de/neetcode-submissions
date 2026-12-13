class Solution {
    vector<vector<int>> dp;
public:
    string longestPalindrome(string s) {
        int maxi = 0;
        int maxj = 0;
        dp = vector<vector<int>>(s.length(),vector<int>(s.length(), -1));
        for(int i = 0; i < s.length(); i++){
            for(int j = s.length()-1; j - i + 1 > maxj - maxi + 1; j--){
                if(s[i]==s[j]){
                    if(isPal(s, i+1, j-1) == 1){
                        maxi = i;
                        maxj = j;
                    }
                }
            }
        }
        return s.substr(maxi, maxj-maxi+1);
    }
private:
    int isPal(string& s, int i, int j){
        if(i>=j) return 1;
        if(dp[i][j] != -1) return dp[i][j];
        dp[i][j] = s[i] == s[j] && isPal(s, i+1, j-1) ? 1 : 0;
        return dp[i][j];
    }
};
