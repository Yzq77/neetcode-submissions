class Solution {
public:
    int numDecodings(string s) {
        int n = s.length();
        vector<int> cnt(n+1, 0);
        cnt[0] = 1;
        for (int i = 0; i < n; i++){
            if (s[i] != '0') {
                cnt[i+1] += cnt[i];
                if (i < n-1){
                    int num2 = stoi(s.substr(i,2));
                    if (num2 <= 26){
                        cnt[i+2] += cnt[i];
                    }
                }
            }
        }
        return cnt[n];
    }
};
