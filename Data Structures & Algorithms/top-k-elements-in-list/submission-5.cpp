class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> counts;
        for(int n : nums){
            counts[n]++;
        }
        vector<vector<int>> freq(nums.size()+1);
        for(auto& [num, count] : counts){
            freq[count].push_back(num);
        }
        vector<int> ans;
        for(int i=freq.size()-1,j=0; i>0 && ans.size()<k;){
            if(freq[i].size() != 0){
                ans.push_back(freq[i][j]);
            }
            if(j<(int)freq[i].size()-1){
                j++;
            }else{
                i--;
                j=0;
            }
        }
        return ans;
    }
};
