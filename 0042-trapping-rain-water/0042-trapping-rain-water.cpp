class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int ans = 0;
        int left = 1;
        int right = n - 2;
        int leftmax = height[0];
        int rightmax = height[n - 1];

        while (left <= right) {
            if (leftmax <= rightmax) {
                if (height[left] >= leftmax) {
                    leftmax = height[left];
                } else {
                    ans += leftmax - height[left];
                }
                left++;
            }

            else {

                if (rightmax <= height[right]) {
                    rightmax = height[right];
                } else {
                    ans += rightmax - height[right];
                }
                right--;
            }
        }
        return ans;
    }
};