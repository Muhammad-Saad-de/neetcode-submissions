class Solution {
    unordered_map<int, vector<int>> adj;
    unordered_set<int> visited;
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        for(vector<int> edge : edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }
        int count = 0;
        int i = 0;
        while(i<n){
            if(!visited.contains(i)){
                count++;
                dfs(i, -1);
            }
            i++;
        }
        return count;
    }
    void dfs(int curr, int prev){
        visited.insert(curr);
        for(int node : adj[curr]){
            if(prev != node && !visited.contains(node))
                dfs(node, curr);
        }
    }
};
