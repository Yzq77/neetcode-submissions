class Solution {
    public boolean isAnagram(String s, String t) {
        HashMap<Character, Integer> cnt = new HashMap<>();
        if (s.length() != t.length()) return false;
        for(int i = 0; i < s.length(); i++){
            char c = s.charAt(i);
            if (cnt.containsKey(c)){
                cnt.put(c, cnt.get(c) + 1);
            } else {
                cnt.put(c, 1);
            }
            c = t.charAt(i);
            if (cnt.containsKey(c)){
                cnt.put(c, cnt.get(c) - 1);
            } else {
                cnt.put(c, -1);
            }
        }

         for (Map.Entry<Character, Integer> entry: cnt.entrySet()){
            if (entry.getValue() != 0) return false;
        }

        return true;
    }

   
}
