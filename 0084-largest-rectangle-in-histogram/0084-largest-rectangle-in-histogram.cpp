class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> stk;
        int max1 = 0;

        for (int idx = 0; idx < heights.size(); idx++) {
            while (!stk.empty() && heights[idx] < heights[stk.top()]) {
                int nse = idx;
                int height = heights[stk.top()];
                stk.pop();

                int pse = (!stk.empty()) ? stk.top() : -1;

                int area = (nse - pse - 1) * height;

                max1 = max(max1, area);
            }
            stk.push(idx);
        }

        while (!stk.empty()) {
            int nse = heights.size();

            int height = heights[stk.top()];
            stk.pop();
            int pse = (!stk.empty()) ? stk.top() : -1;

            int area = (nse - pse - 1) * height;

            max1 = max(max1, area);
        }
        return max1;
    }
};