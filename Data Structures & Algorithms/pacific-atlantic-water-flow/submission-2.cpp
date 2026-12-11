class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        if(heights.size() == 0) return {};
        vector<vector<int>> res;
        vector<vector<bool>> pacific(heights.size(), vector<bool>(heights[0].size(), false));
        vector<vector<bool>> atlantic(heights.size(), vector<bool>(heights[0].size(), false));
        int rows = heights.size()-1;
        int cols = heights[0].size()-1;
        for(int i = 0; i < heights.size(); i++){
            dfs(heights, i, 0, heights[i][0], pacific);
            dfs(heights, i, cols, heights[i][cols], atlantic);
        }
        for(int j = 0; j < heights[0].size(); j++){
            dfs(heights, 0, j, heights[0][j], pacific);
            dfs(heights, rows, j, heights[rows][j], atlantic);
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
    void dfs(vector<vector<int>>& heights, int i, int j, int prevHeight, vector<vector<bool>>& visited){
        if(i < 0 || j < 0 ||i >= heights.size() || j >= heights[i].size() || heights[i][j] < prevHeight){
            return;
        }

        if(visited[i][j]) return;
        visited[i][j] = true;

        static int directions[4][2] = {{-1,0}, {0,-1}, {1,0}, {0,1}};
        for(int n = 0; n<4;n++){
            dfs(heights, i+directions[n][0], j+directions[n][1], heights[i][j], visited);
        }
    }
};
