class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int nrow = matrix.size();
        int ncol = matrix[0].size();
        int left = 0;
        int right = nrow*ncol-1;
        while (left <= right){
            int mid = left + (right-left)/2;
            int ir = mid / ncol;
            int ic = mid % ncol;
            if (matrix[ir][ic] == target) return true;
            if (matrix[ir][ic] < target) {
                left = mid+1;
            } else {
                right = mid-1;
            }
        }
        return false;
    }
};
