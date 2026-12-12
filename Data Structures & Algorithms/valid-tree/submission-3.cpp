class Solution {
    unordered_map<int, vector<int>> adj;
    unordered_set<int> visited;
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() == 0) return true;
        for(vector<int> edge : edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }
        if(!valid(edges[0][0], -1)) return false;
        return visited.size() == n;
    }
    bool valid(int curr, int prev){
        if (prev == curr) return true;
        if(visited.contains(curr)) return false;
        visited.insert(curr);

        for(int node : adj[curr]){
            if(prev != node && !valid(node, curr)){
                return false;
            }
        }
        return true;
    }
};
