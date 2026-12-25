class Solution {
public:
    int dir[4][2] = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<bool>> pac(m, vector<bool>(n, false));
        vector<vector<bool>> atl(m, vector<bool>(n, false));
        vector<vector<int>> res;
        for(int i=0; i<m; i++){
            dfs(i, 0, heights, pac);
            dfs(i, n-1, heights, atl);
        }
        for(int j=0; j<n; j++){
            dfs(0, j, heights, pac);
            dfs(m-1, j, heights, atl);
        }
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(pac[i][j] && atl[i][j]){
                    res.push_back({i, j});
                }
            }
        }

        return res;
    }

    void dfs(int r, int c, vector<vector<int>>& heights, 
             vector<vector<bool>>& visited){
        if(r >= heights.size() || c >= heights[0].size() || r < 0 || c < 0){
            return;
        }
        if(visited[r][c]){
            return;
        }
        visited[r][c] = true;
        for(int i=0; i<4; i++){
            int row = r + dir[i][0];
            int col = c + dir[i][1];
            if(row >= heights.size() || col >= heights[0].size() || row < 0 || 
               c < 0){
                continue;
            }
            if(heights[row][col] >= heights[r][c]){
                dfs(row, col, heights, visited);
            }
        }

        return;

    }
};
