class Solution {
public:
    vector<vector<string>> res;

    unordered_set<int> col;
    unordered_set<int> posdia;
    unordered_set<int> negdia;

    void nqueen(int r, int n, vector<string>& board) {
        if (r == n) {
            res.push_back(board);
            return;
        }
        for (int i = 0; i < n; i++) {
            if (col.count(i) || posdia.count(r + i) || negdia.count(r - i)) {
                continue;
            }

            col.insert(i);
            posdia.insert(r + i);
            negdia.insert(r - i);

            board[r][i] = 'Q';

            nqueen(r + 1, n, board);

            col.erase(i);
            posdia.erase(r + i);
            negdia.erase(r - i);

            board[r][i] = '.';
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));

        nqueen(0, n, board);
        return res;
    }
};