class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int dir[4][2] = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
        int res = 0;
        int fresh = 0;

        queue<pair<int, int>> q;
        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++){
                if(grid[i][j] == 1){
                    fresh++;
                }
                if(grid[i][j] == 2){
                    q.push({i, j});
                }
            }
        }
        while(fresh > 0 && !q.empty()){
            int size = q.size();
            for(int level=0; level<size; level++){
                int row = q.front().first;
                int col = q.front().second;
                q.pop();
                for(int i=0; i<4; i++){
                    int r = row + dir[i][0];
                    int c = col + dir[i][1];
                    if(r >= grid.size() || c >= grid[0].size() || r < 0 || c < 0
                    || grid[r][c] != 1){
                        continue;
                    }
                    grid[r][c] = 2;
                    fresh--;
                    q.push({r, c});
                }
            }
            res++;
        }

        return fresh > 0 ? -1 : res;
    }
};
