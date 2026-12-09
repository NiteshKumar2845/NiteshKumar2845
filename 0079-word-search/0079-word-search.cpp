class Solution {
public:

    bool solve(vector<vector<char>>& board, int i, int j, string &word, int k, vector<vector<bool>> &vis) {
        int m = board.size();
        int n = board[0].size();

        if(k == word.size()) return true;
        if(i >= m || j >= n || j < 0 || i < 0 || vis[i][j]) return false;
        if(board[i][j] != word[k]) return false;

        vis[i][j] = true;

        bool up = solve(board, i-1, j, word, k+1, vis);
        bool down = solve(board, i+1, j, word, k+1, vis);
        bool left = solve(board, i, j-1, word, k+1, vis);
        bool right = solve(board, i, j+1, word, k+1, vis);
        vis[i][j] = false ;
        
        if(up || down || left || right) return true;
        return false; 
    }
    
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(solve(board, i, j, word, 0, vis)) return true; 
            }
        }

        return false;
    }
};