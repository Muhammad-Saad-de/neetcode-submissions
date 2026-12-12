class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_set<int> visited;
        unordered_map<int, vector<int>> prem;
        for(vector<int> prereq : prerequisites){
            for(int i = 0; i < prerequisites.size(); i++){
                if(prereq[1] == prerequisites[i][0]){
                    prem[prereq[0]].push_back(i);
                }
            }
        }
        for(int i = 0; i < prerequisites.size(); i++){
            unordered_set<int> path;
            if(dfs(prerequisites, i, path, visited, prem)){
                return false;
            }
        }
        return true;
    }
private:
    bool dfs(vector<vector<int>>& prerequisites, int i, unordered_set<int>& path, unordered_set<int>& visited, unordered_map<int, vector<int>>& prem){
        if(visited.contains(i)) return false;
        path.insert(prerequisites[i][0]);
        if(path.contains(prerequisites[i][1])){
            return true;
        }
        for(int j : prem[prerequisites[i][0]]){
            if(dfs(prerequisites, j, path, visited, prem)){
                return true;
            }
            path.erase(prerequisites[j][0]);
        }
        visited.insert(i);
        return false;
    }
};
