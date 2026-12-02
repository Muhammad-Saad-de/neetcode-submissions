class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> classify;
        for(string s : strs){
            string key = s;
            sort(key.begin(), key.end());
            classify[key].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto& [key,anagrams] : classify){
            ans.push_back(classify[key]);
        }
        return ans;
    }
};
