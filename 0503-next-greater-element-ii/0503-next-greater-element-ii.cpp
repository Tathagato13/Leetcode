class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> nums1(n, -1);
        stack<int> st;

        for (int i = 2 * n - 1; i >= 0; i--) {
            int id = i % n;
            while (!st.empty() && st.top() <= nums[id]) {
                st.pop();
            }

            if (i < n) {

                if (!st.empty()) {

                    nums1[id] = st.top();
                }
            }

            st.push(nums[id]);
        }
        return nums1;
    }
};