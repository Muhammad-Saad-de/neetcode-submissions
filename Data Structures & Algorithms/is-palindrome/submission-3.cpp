class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0, r = s.length() - 1;

        while (l < r) {
            bool leftOk = isalnum(static_cast<unsigned char>(s[l]));
            bool rightOk = isalnum(static_cast<unsigned char>(s[r]));

            if (!leftOk || !rightOk) {
                l += !leftOk;
                r -= !rightOk;
                continue;
            }
            if (tolower(static_cast<unsigned char>(s[l])) != tolower(static_cast<unsigned char>(s[r]))) {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};