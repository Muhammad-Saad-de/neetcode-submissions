class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0;
        int r = s.length()-1;

        while(l<r){
            if(!isalnum(static_cast<unsigned char>(s[l])) || !isalnum(static_cast<unsigned char>(s[r]))){
                l += isalnum(static_cast<unsigned char>(s[l])) ? 0 : 1;
                r -= isalnum(static_cast<unsigned char>(s[r])) ? 0 : 1;
                continue;
            }
            if (tolower(static_cast<unsigned char>(s[l])) != tolower(static_cast<unsigned char>(s[r]))){
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};
