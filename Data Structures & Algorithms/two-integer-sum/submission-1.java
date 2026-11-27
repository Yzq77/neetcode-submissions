class Solution {
    public int[] twoSum(int[] nums, int target) {
        HashMap<Integer, Integer> targets = new HashMap<>();
        for(int i = 0; i < nums.length; i++){
            if (targets.containsKey(nums[i])) {
                return new int[] {targets.get(nums[i]), i};
            }
            targets.put(target-nums[i], i);
        }
        return new int[] {0,0};
    }
}
