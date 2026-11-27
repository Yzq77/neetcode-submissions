class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<int> ids(position.size());
        iota(ids.begin(), ids.end(), 0);
        sort(ids.begin(), ids.end(), [&](int a, int b){
            if (position[a] == position[b]){
                return speed[a] > speed[b];
            } else {
                return position[a] > position[b];
            }
        });
        vector<int> fls;
        for (int id: ids){
            if (fls.empty()) {
                fls.push_back(id);
                continue;
            }
            int curr = fls.back();
            if ((target - position[id])*speed[curr] > (target-position[curr])*speed[id]){
                fls.push_back(id);
            }
        }
        return fls.size();
    }
};
