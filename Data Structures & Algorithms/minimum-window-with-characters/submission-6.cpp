class Solution {
public:
    string minWindow(string s, string t) {
        bool found = false;
        unordered_map<char, int> cnts;
        for (char c: t){
            cnts[c]++;
        }
        int total = 0;
        int left = 0;
        int right = 0;
        while (right < s.length()){
            char c = s[right];
            if (cnts.contains(c)) {
                cnts[c]--;
                if (cnts[c] == 0) total++;
                if (total == cnts.size()){
                    break;
                }
            } 
            right++;
        }
        if (total < cnts.size()) return "";
        int min_len = right + 1;
        string res = s.substr(0, right+1);
        while (right < s.length()){
            //cout << right << endl;
            while (left <= right){
                char c = s[left];
                if (cnts.contains(c)){
                    //cout << left << cnts[c] << endl;
                    if (cnts[c] >= 0){
                        break;
                    }
                    cnts[c]++;
                }
                left++;
            }
            if (right - left + 1 < min_len){
                min_len = right - left + 1;
                res = s.substr(left, min_len);
            }
            //cout << res;
            //cout << left << right << min_len << res << endl;

            right++;
            if (cnts.contains(s[right])){
                cnts[s[right]]--;
            }
        }
        return res;
    }
};
