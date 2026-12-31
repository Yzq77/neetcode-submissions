class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0;
        int res = 0;
        unordered_map<char, int> seen; //cnt for each char after left not inclusive
        int maxf = 0;
        for (int i = 0; i < s.length(); i++){
            char c = s[i];
            seen[c]++;
            if (seen[c] > maxf) maxf = seen[c];
            while (i - left + 1 - maxf > k){
                    seen[s[left]]--;
                    left++;
            } 
            res = max(res, i - left + 1);
        }
        return res;
    }
};
