class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0;
        int r = 0;
        unordered_set<char> appeared;
        int res = 0;
        while(r < s.length()){
            while(appeared.contains(s[r])){
                appeared.erase(s[l]);
                l++;
            }
            appeared.insert(s[r]);
            res = max(res, (int)appeared.size());
            r++;
        }
        return res;
    }
};
