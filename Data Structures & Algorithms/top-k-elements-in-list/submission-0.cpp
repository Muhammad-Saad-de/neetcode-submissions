class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(int n : nums){
            m[n]++;
        }
        vector<pair<int,int>> sorted;
        for(auto& [num,freq] : m){
            sorted.push_back({freq, num});
        }
        sort(sorted.begin(), sorted.end());
        vector<int> ans;
        for(int i=0;i<k;i++){
            ans.push_back(sorted[sorted.size()-i-1].second);
        }
        return ans;
    }
};
