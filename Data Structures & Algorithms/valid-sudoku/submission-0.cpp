class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            unordered_map<int,int> row, col, box;

            for (int k = 0; k < 9; k++) {
                char r = board[i][k];
                char c = board[k][i];
                char b = board[3 * (i / 3) + k / 3][3 * (i % 3) + k % 3];

                // ++ raises the count, then we check for a repeat
                if (r != '.' && ++row[r - '0'] > 1) return false;
                if (c != '.' && ++col[c - '0'] > 1) return false;
                if (b != '.' && ++box[b - '0'] > 1) return false;
            }
        }
        return true;
    }
};