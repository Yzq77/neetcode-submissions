class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> target;
        for (char c: t){
            target[c]++;
        }
        int left = 0;
        int missing = t.length();
        int start = 0;
        int min_len = INT_MAX;

        for (int right = 0; right < s.length();right++){
            char c = s[right];
            if (target[c] > 0){
                missing -= 1;
            }
            target[c]--;


            while (missing == 0){
                if (right-left+1 < min_len){
                    min_len = right-left+1;
                    start = left;
                }
                target[s[left]]++;
                if (target[s[left]] > 0){
                    missing++;
                }
                left++;
            }
        }
        if (min_len == INT_MAX) return "";
        return s.substr(start, min_len);
    }
};
