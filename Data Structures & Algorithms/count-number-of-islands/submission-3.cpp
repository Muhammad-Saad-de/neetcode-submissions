class Solution {
    vector<vector<bool>> visited; 
    vector<int> dx = {1, -1, 0, 0};
    vector<int> dy = {0, 0, 1, -1};
public:
    int numIslands(const vector<vector<char>>& grid) {
        int count = 0;
        visited.assign(grid.size(), vector<bool>(grid[0].size(), false));
        for(size_t i{}; i < grid.size(); i++){
            for(size_t j{}; j < grid[i].size(); j++){
                if(grid[i][j] == '1' && !visited[i][j]){
                    dfs(grid, i, j);
                    count++;
                }
            }
        }
        return count;
    }
private:
    void dfs(const vector<vector<char>>& grid, int i, int j){
        if(i < 0 || i >= (int)grid.size() || j < 0 || j >= (int)grid[i].size() || visited[i][j]) return;

        visited[i][j] = true;
        if(grid[i][j] == '1'){
            for(int d = 0; d < 4; d++){
                dfs(grid, i+dx[d], j+dy[d]);
            }
        }
    }
};
