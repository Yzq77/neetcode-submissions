class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> r(n);
        if (n == 1) return nums[0];
        r[0] = nums[0];
        r[1] = nums[1];
        for (int i = 2; i < nums.size(); i++){
            if (i == 2){
                r[i] = r[0] + nums[i];
            } else {
                r[i] = max(r[i-2], r[i-3]) + nums[i];
            }
        }
        return max(r[n-1], r[n-2]);
    }
};
