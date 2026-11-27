class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        map<int,int> cnt;
        vector<int> res;
        for (int i = 0; i < k; i++){
            cnt[nums[i]]++;
        }
        res.push_back(cnt.rbegin()->first);
        int curr_max = cnt.rbegin()->first;
        for (int i = 1; i < nums.size()-k+1 ; i++){
            cnt[nums[i-1]]--;
            cnt[nums[i+k-1]]++;
            if (cnt[nums[i-1]] <= 0){
                cnt.erase(nums[i-1]);
            }
            curr_max = cnt.rbegin()->first;
            res.push_back(curr_max);
        }
        return res;
    }
};
