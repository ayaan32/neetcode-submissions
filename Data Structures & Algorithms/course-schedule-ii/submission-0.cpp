class Solution {
public:
    vector<int> findOrder(int num, vector<vector<int>>& prereq) {
        vector<int> indeg(num, 0);
        vector<vector<int>> adj(num);
        for(auto pre : prereq) {
            indeg[pre[1]]++;
            adj[pre[0]].push_back(pre[1]);
        }
        queue<int> q;
        for(int i = 0; i < num; i++) {
            if(indeg[i] == 0) q.push(i);
        }
        vector<int> res(num);
        int fin=0;
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            res[num - fin - 1] = node;
            fin++;
            for(auto& nei : adj[node]) {
                indeg[nei]--;
                if(indeg[nei] == 0) {
                    q.push(nei);
                }
            }
        }
        if(fin != num) return {};
        return res;
    }
};
