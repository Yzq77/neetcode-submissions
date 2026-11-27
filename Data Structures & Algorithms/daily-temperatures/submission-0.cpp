class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<pair<int, int>> temps;
        vector<int> res(temperatures.size());
        for (int i = 0; i < temperatures.size();i++){
            int t = temperatures[i];
            while (!temps.empty()){
                auto p = temps.back();
                if (t > p.second){
                    temps.pop_back();
                    res[p.first] = i - p.first;
                } else {
                    break;
                }
            }
            temps.push_back(make_pair(i, t));
        }
        return res;
    }
};
