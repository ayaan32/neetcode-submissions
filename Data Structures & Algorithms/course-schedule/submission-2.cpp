class Solution {
public:
    bool canFinish(int numc, vector<vector<int>>& prereq) {
        vector<int> indeg(numc, 0);
        vector<vector<int>> adj(numc);
        for(auto pre : prereq) {
            indeg[pre[1]]++;
            adj[pre[0]].push_back(pre[1]);
        }
        queue<int> q;
        for(int i=0; i<numc; i++) {
            if(indeg[i] == 0) q.push(i);
        }
        int fin = 0;
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            fin++;
            for(auto nei : adj[node]) {
                indeg[nei]--;
                if(indeg[nei] == 0) q.push(nei);
            }
        }
        return fin == numc;
    }
};
