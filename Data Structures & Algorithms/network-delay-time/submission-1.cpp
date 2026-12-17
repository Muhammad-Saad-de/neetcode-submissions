class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        priority_queue<pair<int,int>, vector<pair<int, int>>, greater<pair<int,int>>> minHeap;
        // first = path, second = node value

        unordered_map<int, vector<pair<int,int>>> adj;
        for(const auto& time : times){
            adj[time[0]].push_back({time[2], time[1]});
        }


        unordered_map<int, int> dist;


        minHeap.push({0, k}); 

        int res = 0;

        while(!minHeap.empty()){
            pair<int, int> curr = minHeap.top();
            int currEdge = curr.second;
            int currDist = curr.first;
            minHeap.pop();
            if(!dist.count(currEdge) || dist[currEdge] > currDist){
                res = max(res, currDist);
                dist[currEdge] = currDist;
            }else{
                continue;
            }
            for(auto& [weight, val] : adj[currEdge]){
                minHeap.push({weight + currDist, val});
            }
        }
        return n == (int)dist.size() ? res : -1;
    }
};
