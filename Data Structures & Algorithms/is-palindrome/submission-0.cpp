class Solution {
public:
    bool isPalindrome(string s) {
        string filter = "";
        for(char c : s){
            if(c <= 'Z'  && c >= 'A'){
                c += 'a' - 'A';
            }else if(!(c >= 'a' && c <= 'z' || c <= '9' && c >= '0')){
                continue;
            }
            filter += c;
        }
        for (int i=0; i<filter.length() / 2 + 1;i++){
            if(filter[i] != filter[filter.length()-1-i]){
                return false;
            }
        }
        return true;
    }
};
