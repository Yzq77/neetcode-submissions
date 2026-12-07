class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp(cost.size()+2, -1);
        dp[0] = 0;
        dp[1] = 0;
        for(int i = 0; i < cost.size();i++){
            //cout << i << endl;
            //cout << dp[i] << " " << dp[i+1] << " " << dp[i+2] << endl;

            dp[i] += cost[i];
            if (dp[i+1] == -1) {
                dp[i+1] = cost[i];
            } else {
                dp[i+1] = min(dp[i], dp[i+1]);
            }
            if (dp[i+2] == -1){
                dp[i+2] = dp[i];
            } else {
                dp[i+2] = min(dp[i+2], dp[i]);
            }
            //cout << dp[i] << " " << dp[i+1] << " " << dp[i+2] << endl;
        }
        return dp[cost.size()];
    }
};
