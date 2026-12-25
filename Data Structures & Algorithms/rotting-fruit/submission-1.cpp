class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        int fresh = 0;
        int time = 0;
        int R = grid.size();
        int C = grid[0].size();
        for(int r=0; r<grid.size(); r++) {
            for(int c=0; c<grid[0].size(); c++) {
                if(grid[r][c] == 1) {
                    fresh++;
                }
                if(grid[r][c] == 2) {
                    q.push({r,c});
                }
            }
        }
        vector<pair<int, int>> dir = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
        while(fresh > 0 && !q.empty()) {
            int len = q.size();
            for(int i=0; i<len; i++) {
                auto cur = q.front();
                q.pop();
                int r = cur.first;
                int c = cur.second;
                for(auto d : dir) {
                    int nr = r+d.first;
                    int nc = c+d.second;
                    if(nr>=0 && nr<R && nc>=0 && nc<C && grid[nr][nc]==1) {
                        grid[nr][nc] = 2;
                        q.push({nr, nc});
                        fresh--;
                    }
                }
            }
            time++;
        }
        return fresh == 0 ? time : -1;
    }
};
