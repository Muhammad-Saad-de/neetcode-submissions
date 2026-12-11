class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        if(heights.size() == 0) return {};
        vector<vector<int>> res;
        for(int i = 0; i < heights.size(); i++){
            for(int j = 0; j<heights[i].size(); j++){
                    vector<vector<bool>> visited(heights.size(), vector<bool>(heights[0].size(), false));
                auto [p, a] = dfs(heights, i, j, i, j, false, false, visited);
                if(p&&a){
                    res.push_back({i,j});
                }
            }
        }
        return res;
    }
    pair<bool, bool> dfs(vector<vector<int>>& heights, int i, int j, int pi, int pj, bool pacific, bool atlantic, vector<vector<bool>>& visited){
        if(i < 0 || j < 0){
            pacific = true;
        }else if(i >= heights.size() || j >= heights[i].size()){
            atlantic = true;
        }

        if(i >= heights.size() || j >= heights[i].size() || i < 0 || j < 0){
            return {pacific, atlantic};
        }

        if(heights[i][j] > heights[pi][pj] || visited[i][j]) return {pacific, atlantic};
        
        int x[] = {-1,1,0,0};
        int y[] = {0,0,1,-1};
        for(int n = 0; n<4; n++){
                visited[i][j] = true;
                if(atlantic && pacific) return {true, true};
                auto [p, a] = dfs(heights, i+x[n],j+y[n], i, j, pacific, atlantic, visited);
                pacific |= p;
                atlantic |= a;
        }
        return {pacific, atlantic};
    }
};
