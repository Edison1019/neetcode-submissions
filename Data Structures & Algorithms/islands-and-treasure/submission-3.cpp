class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int INF = 2147483647;
        int dir[4][2] = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
        queue<pair<int, int>> q;
        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++){
                if(grid[i][j] == 0){
                    q.push({i, j});
                }
            }
        }
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for(int i=0; i<4; i++){
                int r = row + dir[i][0];
                int c = col + dir[i][1];
                if(r >= grid.size() || c >= grid[0].size() || r < 0 || c < 0
                   || grid[r][c] != INF){
                    continue;
                }
                grid[r][c] = 1 + grid[row][col];
                q.push({r, c});
            }
        }
    }
};
