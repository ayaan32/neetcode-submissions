class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() > n-1) return false;
        vector<vector<int>> adj(n);
        for(auto& i : edges) {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        unordered_set<int> visit;
        if(!dfs(adj, 0, -1, visit)) return false;
        return visit.size() == n;
    }

    bool dfs(vector<vector<int>>& adj, int node, int parent, unordered_set<int>& visit) {
        if(visit.count(node)) return false;
        visit.insert(node);
        for(int nei : adj[node]) {
            if(nei == parent) continue;
        if(!dfs(adj, nei, node, visit)) return false;
        }
        return true;
    }
};
