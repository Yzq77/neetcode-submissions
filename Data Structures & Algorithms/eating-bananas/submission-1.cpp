class Solution {
public:
    bool canEat(vector<int>& piles, int h, int k){
        int cnt = 0;
        for (int n: piles){
            if (n % k != 0) cnt++;
            cnt = cnt + n/k;
        }
        return cnt <= h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(),piles.end());
        while (left <= right){
            int k = left + (right-left)/2;
            if (canEat(piles,h,k)){
                if (k == 1) return k;
                if (!canEat(piles, h, k-1)) return k;
                right = k-1;
            } else {
                left = k+1;
            }
        }
        return left;
    }
};
