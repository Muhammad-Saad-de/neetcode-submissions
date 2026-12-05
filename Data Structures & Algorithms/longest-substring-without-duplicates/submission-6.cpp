class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0;
        int r = 0;
        unordered_set<char> appeared;
        unordered_map<char, int> last;
        int res = 0;
        while(r < s.length()){
            if(appeared.contains(s[r])){
                for(int i=l;i<=last[s[r]];i++){
                    appeared.erase(s[i]);
                }
                l = last[s[r]] + 1;
            }
            appeared.insert(s[r]);
            last[s[r]] = r;
            res = max(res, r - l + 1);
            r++;
        }
        return res;
    }
};
