class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> classify;
        for(const string& s : strs){
            string key = s;
            sort(key.begin(), key.end());
            classify[key].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto& [_,anagrams] : classify){
            ans.push_back(move(anagrams));
        }
        return ans;
    }
};
