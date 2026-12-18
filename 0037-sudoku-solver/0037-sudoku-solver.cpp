class Solution {
public:
    bool issafe(vector<vector<char>>& board, int row, int col, char ch) {
        for (int i = 0; i < 9; i++) {
            if (board[i][col] == ch)
                return false;
            if (board[row][i] == ch)
                return false;
        }

        int strow = (row / 3) * 3;
        int stcol = (col / 3) * 3;

        for (int i = strow; i < strow + 3; i++) {
            for (int j = stcol; j < stcol + 3; j++) {
                if (board[i][j] == ch)
                    return false;
            }
        }
        return true;
    }

    bool solver(vector<vector<char>>& board, int row, int col) {
        if(row == 9){
            return true;
        }
        int nxtrow = row;
        int nxtcol = col + 1;

        if (nxtcol == 9) {
            nxtrow = row + 1;
            nxtcol = 0;
        }

        if (board[row][col] == '.') {
            for (char ch = '1'; ch <= '9'; ch++) {
                if (issafe(board, row, col, ch)) {
                    board[row][col] = ch;
                    if (solver(board, nxtrow, nxtcol))
                        return true;
                    board[row][col] = '.';
                }
            }
        } else {
            if(solver(board, nxtrow, nxtcol))
            return true;
        }
        return false;
    }
    void solveSudoku(vector<vector<char>>& board) {
    
        solver(board, 0, 0);
    }
};