class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int left=0, top=0, right=0, bottom=0;
        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[i].size(); j++){
                if(grid[i][j] == 0)
                    continue;
                if(i == 0 || grid[i-1][j] == 0)
                    top ++;
                if(j == 0 || grid[i][j-1] == 0)
                    left ++;
                if(j == grid[i].size()-1 || grid[i][j+1] == 0)
                    right ++;
                if(i == grid.size()-1 || grid[i+1][j] == 0)
                    bottom ++;
            }
        }
        return top+left+right+bottom;
    }
};