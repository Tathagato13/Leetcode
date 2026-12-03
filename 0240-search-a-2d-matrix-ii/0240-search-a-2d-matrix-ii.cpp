class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int start = 0;
        int end = n - 1;

        while (start < m && end >= 0) {


            if (target == matrix[start][end]) {
                return true;
            } else if (target < matrix[start][end]) {
                end--;;
            } else {
                start++;
            }
        }
        return false;
    }
};