class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(int n : nums){
            m[n]++;
        }
        priority_queue<pair<int,int>> maxHeap;
        for(auto& [num,freq] : m){
            maxHeap.push({freq, num});
        }
        
        vector<int> ans;
        for(int i=0;i <k;i++){
            ans.push_back(maxHeap.top().second);
            maxHeap.pop();
        }
        return ans;
    }
};
