class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string st;
        dfs(0, 0, n, res, st);
        return res;
    }

    void dfs(int open, int close, int n, vector<string>& res, string& st) {
        if(open == close && open == n) {
            res.push_back(st);
            return;
        }
        if(open < n) {
            st += '(';
            dfs(open+1, close, n, res, st);
            st.pop_back();
        }
        if(close < open) {
            st += ')';
            dfs(open, close+1, n, res, st);
            st.pop_back();
        }
    }
};
