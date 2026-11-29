class Solution {
   public:
    bool isValid(string s) {
        unordered_map<char, char> mp = {
            {'}', '{'},
            {')', '('},
            {']', '['},
        };
        stack<char> st;
        for (auto i : s) {
            if (mp.find(i) == mp.end()) {
                st.push(i);
            } else {
                if (st.empty() || st.top() != mp[i])
                return false;
            st.pop();
                }
        }
        return st.empty();
    }
};
