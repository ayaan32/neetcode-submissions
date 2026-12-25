class Solution {
int R, C;
vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& grid) {
        R = grid.size();
        C = grid[0].size();
        vector<vector<int>> res;
        vector<vector<bool>> pac(R, vector<bool>(C, false));
        vector<vector<bool>> atl(R, vector<bool>(C, false));
        for(int c=0; c<C; c++) {
            dfs(0, c, pac, grid);
            dfs(R-1, c, atl, grid);
        }
        for(int r=0; r<R; r++) {
            dfs(r, 0, pac, grid);
            dfs(r, C-1, atl, grid);
        }
        for(int i=0; i<R; i++) {
            for(int j=0; j<C; j++) {
                if(pac[i][j] && atl[i][j]) {
                    res.push_back({i,j});
                }
            }
        }
        return res;
    }

    void dfs(int r, int c, vector<vector<bool>>& ocean, vector<vector<int>>& grid) {
        ocean[r][c] = true;
        for(auto d : dir) {
            int nr = r+d[0];
            int nc = c+d[1];
            if(nr>=0 && nr<R &&
            nc>=0 && nc<C &&
            !ocean[nr][nc] && grid[nr][nc] >= grid[r][c]) {
                dfs(nr, nc, ocean, grid);
            }
        }
    }
};
