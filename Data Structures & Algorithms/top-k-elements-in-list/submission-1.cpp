class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(int n : nums){
            m[n]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>, greater<pair<int,int>>> minHeap;
        for(auto& [num,freq] : m){
            minHeap.push({freq, num});
        }
        
        vector<int> ans;
        for(int i=0;i < m.size()-k;i++){
            minHeap.pop();
        }
        for(int i=0;i <k;i++){
            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }
        return ans;
    }
};
