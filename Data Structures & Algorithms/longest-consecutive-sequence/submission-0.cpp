class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen(nums.begin(), nums.end());
        int res = 0;
        for (int i = 0; i < nums.size(); i++){
            int curr = nums[i];
            if (!seen.contains(curr-1)){
                int cnt = 1;
                curr++;
                while (seen.contains(curr)){
                    curr++;
                    cnt++;
                }
                res = max(res, cnt);
            }
        }
        return res;
    }
};
