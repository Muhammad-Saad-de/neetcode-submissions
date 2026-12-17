class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> adj(n + 1);   // {neighbor, weight}
        for (const auto& t : times) {
            adj[t[0]].push_back({t[1], t[2]});
        }

        using State = pair<int,int>;                // {distance, node}
        priority_queue<State, vector<State>, greater<State>> minHeap;
        minHeap.push({0, k});

        vector<int> dist(n + 1, -1);                // -1 = not finalised
        int visited = 0;

        while (!minHeap.empty()) {
            auto [d, node] = minHeap.top();
            minHeap.pop();

            if (dist[node] != -1) continue;         // stale entry
            dist[node] = d;
            
            if (++visited == n) return d;

            for (const auto& [next, weight] : adj[node]) {
                if (dist[next] == -1) {
                    minHeap.push({d + weight, next});
                }
            }
        }
        return -1;
    }
};