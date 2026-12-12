class Solution {
    unordered_set<int> visited;
    unordered_map<int, vector<int>> prem;
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        for(int i = 0; i < prerequisites.size(); i++){
            prem[prerequisites[i][0]].push_back(prerequisites[i][1]);
        }
        for(int i = 0; i < numCourses; i++){
            if(!containsCycle(i)){
                return false;
            }
        }
        return true;
    }
private:
    bool containsCycle(int c){
        if(visited.contains(c)) return false;
        if(prem[c].empty()) return true;

        visited.insert(c);


        for(int prereq : prem[c]){
            if(!containsCycle(prereq)){
                return false;
            }
        }

        visited.erase(c);
        prem[c].clear();
        return true;
    }
};
