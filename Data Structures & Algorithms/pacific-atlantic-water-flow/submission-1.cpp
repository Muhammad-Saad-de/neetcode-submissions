class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        if(heights.size() == 0) return {};
        vector<vector<int>> res;
        vector<vector<bool>> pacific(heights.size(), vector<bool>(heights[0].size(), false));
        vector<vector<bool>> atlantic(heights.size(), vector<bool>(heights[0].size(), false));
        for(int i = 0; i < heights.size(); i++){
            dfs(heights, i, 0, i, 0, pacific);
        }
        for(int j = 0; j < heights[0].size(); j++){
            dfs(heights, 0, j, 0, j, pacific);
        }
        for(int i = 0; i < heights.size(); i++){
            dfs(heights, i, heights[i].size()-1, i, heights[i].size()-1, atlantic);
        }
        for(int j = 0; j < heights[0].size(); j++){
            dfs(heights, heights.size()-1, j, heights.size()-1, j, atlantic);
        }

        for(int i = 0; i<heights.size(); i++){
            for(int j = 0; j < heights[i].size(); j++){
                if(atlantic[i][j] && pacific[i][j]){
                    res.push_back({i,j});
                }
            }
        }

        return res;
    }
    void dfs(vector<vector<int>>& heights, int i, int j, int pi, int pj, vector<vector<bool>>& visited){
        if(i < 0 || j < 0 ||i >= heights.size() || j >= heights[i].size() || heights[i][j] < heights[pi][pj]){
            return;
        }

        if(visited[i][j]) return;
        visited[i][j] = true;

        int directions[4][2] = {{-1,0}, {0,-1}, {1,0}, {0,1}};
        for(int n = 0; n<4;n++){
            dfs(heights, i+directions[n][0], j+directions[n][1], i, j, visited);
        }
    }
};
