class Solution {
vector<vector<int>> dir = {{1,0}, {0,1}, {-1,0}, {0,-1}};
int res, R, C;
public:
    int numIslands(vector<vector<char>>& grid) {
        R = grid.size();
        C = grid[0].size();
        res = 0;
        for(int i=0; i<R; i++) {
            for(int j=0; j<C; j++) {
                if(grid[i][j] == '1') {
                    dfs(grid, i, j);
                    res++;
                }
            }
        }
        return res;
    }

    void dfs(vector<vector<char>>& grid, int r, int c) {
        if(r < 0 || c < 0 || r >= R || c >= C || grid[r][c] != '1') return;
        grid[r][c] = '2';
        for(auto& d : dir) {
            dfs(grid, r+d[0], c+d[1]);
        }
    }
};
