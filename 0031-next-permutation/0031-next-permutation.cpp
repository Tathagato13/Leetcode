class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = -1;

        for (int idx = n - 2; idx >= 0; idx--) {
            if (nums[idx] < nums[idx + 1]) {
                i = idx;
                break;
            }
        }
        if (i == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }
        for (int j = n - 1; j > i; j--) {
            if (nums[j] > nums[i]) {
                swap(nums[j], nums[i]);
                break;
            }
        }
        reverse(nums.begin() + i + 1, nums.end());
    }
};