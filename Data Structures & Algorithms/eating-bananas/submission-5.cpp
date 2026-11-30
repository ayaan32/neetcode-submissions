class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=1;
        int n = piles.size();
        sort(piles.begin(), piles.end());
        int r=piles[n-1];
        int res = r;
        while(l<=r) {
            int k=l + (r-l)/2;
            long long cur=0;
            for(int i : piles) {
                cur += (i+k-1)/k; 
            }
            if(cur<=h) {
                res = k;
                r = k-1;
            } else {
                l = k+1;
            }
        }
        return res;
    }
};
