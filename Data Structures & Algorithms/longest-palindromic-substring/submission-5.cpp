class Solution {
    vector<vector<int>> dp;
public:
    string longestPalindrome(string s) {
        int resi = 0;
        int resLen = 0;
        for(int i = 0; i < s.length(); i++){
            int l = i;
            int r = i;
            while(l >= 0 && r < s.length() && s[l] == s[r]){
                if(r-l+1 > resLen){
                    resLen = r-l+1;
                    resi = l;
                }
                r++;
                l--;
            }
            
            r = i+1;
            l = i;
            while(l >= 0 && r < s.length() && s[l] == s[r]){
                if(r-l+1 > resLen){
                    resLen = r-l+1;
                    resi = l;
                }
                r++;
                l--;
            }
        }
        return s.substr(resi, resLen);
    }

};
