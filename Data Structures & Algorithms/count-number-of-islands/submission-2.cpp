class Solution {
public:
    int dir[4][2] = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
    int numIslands(vector<vector<char>>& grid) {
        int res = 0;
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] == '1'){
                    dfs(i, j, grid);
                    res++;
                }
            }
        }
        return res;
    }

    int dfs(int r, int c, vector<vector<char>>& grid){
        if(r >= grid.size() || c >= grid[0].size()){
            return 0;
        }
        if(grid[r][c] == '0'){
            return 0;
        }
        grid[r][c] = '0';
        int area = 1;
        for(int i = 0; i < 4; i++){
            area += dfs(r + dir[i][0], c + dir[i][1], grid);
        }
        return area;
    }
};
