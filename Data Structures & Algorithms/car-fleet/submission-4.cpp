class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> ps;
        int n = speed.size();
        for(int i=0; i<n; i++) {
            ps.push_back({position[i], speed[i]});
        }
        sort(ps.rbegin(), ps.rend());
        vector<double> st;
        for(auto i : ps) {
            double time = (double)(target - i.first)/i.second;
            st.push_back(time);
            if(st.size() >= 2 && st.back() <= st[st.size()-2]) {
                st.pop_back();
            }
        }
        return st.size();
    }
};
