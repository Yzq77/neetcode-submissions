class Solution {
public:
    int climbStairs(int n) {
        vector<int> cnt(n+1);
        cnt[0] = 1;
        for (int i = 0; i < n; i++){
            if (i < n-1) {
                cnt[i+2] += cnt[i];
            }
            cnt[i+1] += cnt[i];
        }
        return cnt[n];
    }
};
