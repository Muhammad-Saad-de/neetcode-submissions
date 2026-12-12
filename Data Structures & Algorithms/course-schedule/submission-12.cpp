class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_set<int> visited;
        for(int i = 0; i < prerequisites.size(); i++){
            if(visited.contains((i))) continue;
            unordered_set<int> path;
            if(dfs(prerequisites, i, path, visited)){
                return false;
            }
        }
        return true;
    }
private:
    bool dfs(vector<vector<int>>& prerequisites, int i, unordered_set<int>& path, unordered_set<int>& visited){
        if(visited.contains(i)) return false;
        path.insert(prerequisites[i][0]);
        if(path.contains(prerequisites[i][1])){
            return true;
        }
        for(int j = 0; j < prerequisites.size(); j++){
            if (j==i) continue;
            if(prerequisites[j][0] == prerequisites[i][1]){
                if(dfs(prerequisites, j, path, visited)){
                    return true;
                }
                path.erase(prerequisites[j][0]);
            }
        }
        visited.insert(i);
        return false;
    }
};
