class Solution {
public:
    void setZeroes(vector<vector<int>>& a) {
        int R = a.size();
        int C = a[0].size();
        bool rowZ = false;
        for(int r=0; r<R; r++) {
            for(int c=0; c<C; c++) {
                if(a[r][c] == 0) {
                    a[0][c] = 0;
                    if(r>0) {
                        a[r][0] = 0;
                    } else {
                        rowZ = true;
                    }
                }
            }
        }
        for(int r=1; r<R; r++) {
            for(int c=1; c<C; c++) {
                if(a[0][c] == 0 || a[r][0] == 0) {
                    a[r][c] = 0;
                }
            }
        }
        if(a[0][0] == 0) {
            for(int r=0; r<R; r++) {
                a[r][0] = 0;
            }
        }
        if(rowZ) {
            for(int c=0; c<C; c++) {
                a[0][c] = 0;
            }
        }
    }
};
