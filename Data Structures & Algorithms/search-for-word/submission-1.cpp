class Solution {
    vector<pair<int,int>> directions = {{0,1}, {0,-1}, {1,0}, {-1,0}};
public:
    bool exist(vector<vector<char>>& board, string word) {
        for(int r = 0; r < board.size(); r++){
            for(int c = 0; c < board[0].size(); c++){
                if(board[r][c]==word[0] && backtrack(r, c, 0, board, word)) return true;
            }
        }
        return false;
    }
private:
    bool backtrack(int r, int c, int s, vector<vector<char>>& board, string& word){
        if(r < 0 || c < 0 || r >= board.size() || c >= board[0].size() || s >= word.size() || board[r][c] == '#' || board[r][c] != word[s]) return false;
        if(s == word.length()-1) return true;
        for(auto& [dr, dc] : directions){
            char temp = board[r][c];
            board[r][c] = '#';
            if(backtrack(r+dr, c+dc, s+1, board, word)) return true;
            board[r][c] = temp;
        }
        return false;
    }
};
