class Solution {
    public int[] topKFrequent(int[] nums, int k) {
        HashMap<Integer, Integer> cnt = new HashMap<>();
        List<List<Integer>> freq = new ArrayList<>();

        for (int i = 0; i <= nums.length; i++) {
            freq.add(new ArrayList<>());
        }

        for(int n : nums){
            if (cnt.containsKey(n)) cnt.put(n, 1+cnt.get(n));
            else cnt.put(n,1);
        }

        for(Map.Entry<Integer, Integer> entry: cnt.entrySet()){
            freq.get(entry.getValue()).add(entry.getKey());
        }

        int[] res = new int[k];
        int idx = 0;
        for(int i = nums.length; i >= 0; i--){
            for(int num: freq.get(i)){
                res[idx] =  num;
                idx++;
                if (idx == k) return res;
            }
        }
        return res;
    }
}
