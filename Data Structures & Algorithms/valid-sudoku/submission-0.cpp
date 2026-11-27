class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<int> seen;
        for (int i = 0;i<9;i++){
            seen.clear();
            for (int j = 0; j<9; j++){
                if (board[i][j] != '.'){
                    int num = board[i][j] - '0';
                    if (seen.contains(num)) return false;
                    seen.insert(num);
                }
            }
        }
        for (int i = 0;i<9;i++){
            seen.clear();
            for (int j = 0; j<9; j++){
                if (board[j][i] != '.'){
                    int num = board[j][i] - '0';
                    if (seen.contains(num)) return false;
                    seen.insert(num);
                }
            }
        }
        for (int i =0; i < 3; i++){
            for (int j=0; j < 3;j++){
                seen.clear();
                for (int ii=0; ii<3;ii++){
                    for(int ij=0; ij<3;ij++){
                        int ir = i*3+ii;
                        int ic = j*3+ij;
                        if (board[ir][ic] != '.'){
                            int num = board[ir][ic] - '0';
                            if (seen.contains(num)) return false;
                            seen.insert(num);
                        }
                    }
                }
            }
        }
        return true;
    }
};
