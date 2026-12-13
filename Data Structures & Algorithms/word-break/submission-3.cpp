class Solution {
    unordered_set<string> dict;
    unordered_map<int, bool> dp;
    int l = INT_MIN;
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        for(string str : wordDict){
            dict.insert(str);
            l = max(l, (int)str.length());
        }
        return f(s, 0);
    }
private:
    bool f(const string& s, int i){
        if(i==s.size()) return true;
        if(dp.count(i)) return dp[i];
        for(int j = i; j-i<l; j++){
            if(dict.contains(s.substr(i, j-i+1))){
                if(f(s, j+1)){
                    dp[i] = true;
                    return true;
                } 
            }
        }
        dp[i]=false;
        return false;
    }
};
