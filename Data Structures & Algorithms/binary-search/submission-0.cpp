class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size()-1;
        while (left <= right){
            int idx = left + (right-left)/2;
            if (nums[idx] == target) return idx;
            if (nums[idx] < target){
                left = idx+1;
            } else {
                right = idx-1;
            }
        }
        return -1;
    }
};
