class Solution {
public:
vector<vector<int>> res;
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        vector<int> cur;
        sort(nums.begin(), nums.end());
        dfs(nums, cur, target, 0, 0);
        return res;
    }

    void dfs(vector<int>& nums, vector<int>& cur, int target, int i, int sum) {
        if(target == sum) {
            res.push_back(cur);
            return;
        }
        if(i >= nums.size() || sum > target) return;
        cur.push_back(nums[i]);
        dfs(nums, cur, target, i+1, sum+nums[i]);
        cur.pop_back();
        while (i + 1 < nums.size() && nums[i] == nums[i + 1]) {
            i++;
        }
        dfs(nums, cur, target, i+1, sum);
    }
};
