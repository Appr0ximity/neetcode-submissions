class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string>curr (n, string(n, '.'));
        backtrack(curr, ans, n, 0);
        return ans;
    }
    void backtrack(vector<string> curr, vector<vector<string>>& ans, int n, int i){
        if(i == curr.size()){
            ans.push_back(curr);
            return;
        }
        for(int k=0; k<n;k++){
            curr[i][k] = 'Q';
            if(isNotUnderAttack(curr, i , k))
                backtrack(curr, ans, n, i+1);
            curr[i][k] = '.';
        }
    }
    bool isNotUnderAttack(vector<string>& board, int i, int j){
        int x = i-1;
        int y = j-1;
        while(x >= 0 && y >= 0){ // diagonal up left
            if(board[x][y] == 'Q')
                return false;
            x--; y--;
        }
        x = i+1; y = j-1;
        while(x < board.size() && y >= 0){ // diagonal down left
            if(board[x][y] == 'Q')
                return false;
            x++; y--;
        }
        x = i+1; y = j+1;
        while(x < board.size() && y < board.size()){ // diagonal down right
            if(board[x][y] == 'Q')
                return false;
            x++; y++;
        }
        x = i-1; y = j+1;
        while(x >= 0 && y < board.size()){ // diagonal up right
            if(board[x][y] == 'Q')
                return false;
            x--; y++;
        }
        x = i-1; y = j;
        while(x >= 0){ // up
            if(board[x][y] == 'Q')
                return false;
            x--;
        }
        x = i+1; y = j;
        while(x < board.size()){ // down
            if(board[x][y] == 'Q')
                return false;
            x++;
        }
        y = j+1; x = i;
        while(y < board.size()){ // right
            if(board[x][y] == 'Q')
                return false;
            y++;
        }
        y = j-1; x = i;
        while(y >= 0){ // left
            if(board[x][y] == 'Q')
                return false;
            y--;
        }
        return true;
    }
};
