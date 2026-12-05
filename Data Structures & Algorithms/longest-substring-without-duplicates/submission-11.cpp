class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0;
        int r = 0;
        vector<int> last(128, -1);
        int res = 0;
        while(r < s.length()){
            if(last[s[r]] !=  -1){
                l = max(l, last[s[r]] + 1);
            }
            last[s[r]] = r;
            res = max(res, r - l + 1);
            r++;
        }
        return res;
    }
};
