class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int remove_left = intervals.size() + 1;
        int insert_idx = -1;
        int remove_right = -1;
        int new_start = newInterval[0];
        int new_end = newInterval[1];
        for (int i = 0; i < intervals.size(); i++){
            int start_i = intervals[i][0];
            int end_i = intervals[i][1];
            //cout << start_i << end_i << new_start << new_end << endl;
            if (start_i > new_end){
                if (insert_idx == -1) insert_idx = i;
                break;
            } 
            if (start_i <= new_end && new_start <= end_i){
                new_start = min(start_i, new_start);
                new_end = max(end_i, new_end);
                remove_left = min(remove_left, i);
                insert_idx = remove_left;
                remove_right = i+1;
            } 
            if (end_i < new_start){
                insert_idx = i+1;
                
            } 
        }
        if (insert_idx == -1) {
            intervals.push_back(newInterval);
            return intervals;
        }

        if (remove_left <= remove_right) intervals.erase(intervals.begin() + remove_left, intervals.begin() + remove_right);
        //cout << insert_idx << remove_left;
        intervals.insert(intervals.begin()+insert_idx, {new_start, new_end});
        return intervals;
    }
};
