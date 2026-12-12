class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> prereqs(numCourses);
        vector<int> incoming(numCourses);

        for(vector<int>& prereq : prerequisites){
            prereqs[prereq[0]].push_back(prereq[1]);
            incoming[prereq[1]]++;
        }

        queue<int> q;
        for(int i = 0; i < numCourses; i++){
            if(incoming[i] == 0) q.push(i);
        }

        int finish = 0;
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            finish++;
            for(int p : prereqs[curr]){
                if(--incoming[p] == 0) q.push(p);
            }
        }
        return finish == numCourses;
    }
};
