class Solution {
public:
    int maxArea(vector<int>& height) {
        int i = 0;
        int j = height.size() - 1;
        int ans = 0;

        while (i < j) {
            int bre = j - i;
            int ht = min(height[i], height[j]);
            int area = ht * bre;
            ans = max(ans, area);

            // Move the pointer at the shorter line inward
            if (height[i] < height[j]) {
                i++;
            } else {
                j--;
            }
        }

        return ans;
    }
};
