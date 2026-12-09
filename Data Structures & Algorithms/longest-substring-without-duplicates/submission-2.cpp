class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int res = 0;
        unordered_map<int, int> seen;
        if (s.length() <= 1) return s.length();
        int left = -1;
        int right = 0;
        while (right < s.length()){
            char c = s[right];
            if (seen.find(c) != seen.end()){
                left = max(left,seen[c]);
                //cout << left << " " << right << " " << seen[c] << endl;
            }
            seen[c] = right;
            res = max(res, right-left);
            right++;
        }
        return res;

    }
};
