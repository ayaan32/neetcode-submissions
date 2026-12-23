class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> cnt(26,0);
        int maxf = 0;
        for(int i : tasks) {
            cnt[i-'A']++;
            maxf = max(maxf, cnt[i-'A']);
        }
        int maxC = 0;
        for(int i : cnt) {
            if(i==maxf) maxC++;
        }
        int res = (maxf-1)*(n+1) + maxC;
        int len = tasks.size();
        return max(len, res);
    }
};
