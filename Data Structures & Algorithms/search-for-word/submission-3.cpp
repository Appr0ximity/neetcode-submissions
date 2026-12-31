class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        bool ans = false;
        for(int i=0; i<board.size(); i++){
            for(int j=0; j<board[i].size(); j++){
                if(board[i][j] == word[0]){
                    vector<vector<int>> picked(board.size(), vector<int>(board[0].size(), 0));
                    picked[i][j] = 1;
                    search(board, i, j, word, 0,picked, ans);
                    if (ans) return ans;
                }
            }
        }
        return ans;
    }


    void search(vector<vector<char>>& board, int i, int j, string& word, int index, vector<vector<int>> picked, bool& ans){
        if(word[index] != board[i][j] || ans)
            return;
        if(index == word.size() - 1){
            ans = word[index] == board[i][j];
            return;
        }
        if(i != 0 && picked[i-1][j] != 1){
            picked[i-1][j] = 1;
            search(board, i-1, j, word, index + 1, picked, ans);//top
            picked[i-1][j]=0;
        }
        if(j != 0 && picked[i][j-1] != 1){
            picked[i][j-1] = 1;
            search(board, i, j-1, word, index + 1, picked, ans);//left
            picked[i][j-1]=0;
        }
        if(j != board[i].size()-1 && picked[i][j+1] != 1) {
            picked[i][j+1] = 1;
            search(board, i, j+1, word, index + 1, picked, ans);//right
            picked[i][j+1]=0;
        }
        if(i != board.size()-1 && picked[i+1][j] != 1){
            picked[i+1][j] = 1;
            search(board, i+1, j, word, index + 1, picked, ans);//down
            picked[i+1][j]=0;
        }
    }

};
