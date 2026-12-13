class Solution {
    unordered_map<int, int> dp;
public:
    int numDecodings(string s) {
        int n = s.size();
        int prev1 = 1;
        int prev2 = 0;
        for(int i = n-1; i>=0; i--){
            int curr = 0;
            if(s[i] == '0') {
                curr = 0;
                prev2 = prev1;
                prev1 = curr;
                continue;
            }
            curr = prev1;
            if(i+1 < s.size() && (s[i] == '1' || s[i] == '2' && s[i+1] <= '6')){
                curr += prev2;
            }
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};
