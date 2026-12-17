class Solution {
    vector<pair<int, int>> directions ={{1,0}, {-1,0}, {0,1}, {0,-1}};
    int rotted = 0;
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int fresh = 0;
        //first collect all rotten so we can start bfs simultaneously
        int rows = grid.size();
        int cols = grid[0].size(); //from constraints 1 <= grid.size()
        queue<pair<int, int>> rotten;
        for(int r = 0; r < rows; r++){
            for(int c = 0; c < cols; c++){
                if(grid[r][c] == 1){
                    fresh++;
                }else if(grid[r][c] == 2){
                    rotten.push({r, c});
                }
            }
        }

        int minute = 0;
        int rotted = 0;
        while(!rotten.empty()){
            int snap = rotten.size();
            if(rotted) minute++;
            for(int i = 0; i < snap; i++){
                auto [currR, currC] = rotten.front();
                rotten.pop();
                for(auto& [dx, dy] : directions){
                    int newR = currR + dy;
                    int newC = currC + dx; 
                    if(newR < 0 || newR >= (int)grid.size() || newC < 0 || newC >= (int)grid[0].size() || grid[newR][newC] != 1) continue;

                    rotted++;
                    grid[newR][newC] = 2;
                    rotten.push({newR, newC});
                }
            }
        }
        return rotted == fresh ? minute : -1;
    }
};
