class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> cos;
        vector<int> res;

        for (int i = 0; i < nums.size(); i++) {
            if (!cos.empty() && cos.front() <= i - k) {
                cos.pop_front();
            }
            while (!cos.empty() && nums[i] > nums[cos.back()]) {
                cos.pop_back();
            }
            cos.push_back(i);

            if (i - k + 1 >= 0) {
                res.push_back(nums[cos.front()]);
            }
        }

        return res;
    }
};