class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<pair<int, int>> pos;
        int m = matrix.size();
        int n = matrix[0].size();
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (matrix[i][j] == 0) {
                    pos.push_back({i, j});
                }
            }
        }
        for (auto pos1 : pos) {
            int x = pos1.first, y = pos1.second;

            for (int i = 0; i < n; i++) {
                matrix[x][i] = 0;
            }

            for (int i = 0; i < m; i++) {
                matrix[i][y] = 0;
            }
        }
    }
};