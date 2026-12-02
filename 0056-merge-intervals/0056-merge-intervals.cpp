class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> inter;

        inter.push_back(intervals[0]);

        for (int i = 1; i < intervals.size(); i++) {
            if (intervals[i][0] <= inter.back()[1]) {
                inter.back()[1] = max(intervals[i][1], inter.back()[1]);
            } else {
                inter.push_back(intervals[i]);
            }
        }
        return inter;
    }
};