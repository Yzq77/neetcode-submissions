class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> seen;
        while (n != 1){
            if (seen.find(n) != seen.end()) return false;
            seen.insert(n);
            int next = 0;
            while (n > 0){
                next += ((n % 10) * (n % 10));
                n = n / 10;
            }
            n = next;
        }
        return true;
    }
};
