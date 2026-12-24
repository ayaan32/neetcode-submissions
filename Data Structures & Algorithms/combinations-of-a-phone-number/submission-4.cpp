class Solution {
vector<string> digitToChar = {"", "", "abc", "def", "ghi", "jkl",
                                  "mno", "qprs", "tuv", "wxyz"};
vector<string> res;
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return res;
        dfs(digits, 0, "");
        return res;
    }

    void dfs(string digits, int i, string cur) {
        if(cur.size() == digits.size()) {
            res.push_back(cur);
            return;
        }
        string chars = digitToChar[digits[i] - '0'];
        for (char c : chars) {
            dfs(digits, i+1, cur + c);
        }
    }
};
