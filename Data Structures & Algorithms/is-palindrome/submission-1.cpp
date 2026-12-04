class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0;
        int r = s.length()-1;

        while(l<r){
            if(!isalnum(s[l]) || !isalnum(s[r])){
                l += isalnum(s[l]) ? 0 : 1;
                r -= isalnum(s[r]) ? 0 : 1;
                continue;
            }
            if (tolower(s[l]) != tolower(s[r])){
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};
