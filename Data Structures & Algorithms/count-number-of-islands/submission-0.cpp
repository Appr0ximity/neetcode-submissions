class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        vector<vector<int>> label(rows, vector<int>(cols));
        for(int i = 0; i < rows; i++)
            for(int j = 0; j < cols; j++)
                label[i][j] = grid[i][j] - '0';
        vector<int> leader(2,0);
        int next = 2;
        int merges = 0;
        for(int i=0; i<label[0].size(); i++){
            for(int j = 0; j<label.size(); j++){
                if(label[j][i] == 1){
                    int up   = (j > 0) ? label[j-1][i] : 0;
                    int left = (i > 0) ? label[j][i-1] : 0;
                    int prevail = (up != left)? (up>left?up:left):0;
                    if(up == 0 && left == 0){
                        label[j][i] = next;
                        if(leader.size() == next)
                            leader.push_back(next);
                        leader[next] = next;
                        next++;
                    }else if(up == 0 || left == 0){
                        label[j][i] = prevail;
                    }else{
                        label[j][i] = up;
                        int a = findLeader(leader, up);
                        int b = findLeader(leader, left);
                        if(a != b){
                            leader[a] = b;
                            merges++;
                        }
                    }
                }
            }
        }
        return next - 2 - merges;


    }
    int findLeader(vector<int>& leader, int x){
        if(leader[x] == x)
            return x;
        return findLeader(leader, leader[x]);
    }
};
