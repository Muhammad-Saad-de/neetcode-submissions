class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.length() == 0) return 0;
        if(s.length() == 1) return 1;
        int l = 0;
        int r = 1;
        unordered_set<char> appeared;
        appeared.insert(s[l]);
        int res = 0;
        while(r < s.length()){
            if(appeared.contains(s[r])){
                while(l < s.length() && l < r && appeared.contains(s[r])){
                    appeared.erase(s[l]);
                    l++;
                }
            }else{
                appeared.insert(s[r]);
                r++;
            }
            res = max(res, (int)appeared.size());
        }
        return res;
    }
};
