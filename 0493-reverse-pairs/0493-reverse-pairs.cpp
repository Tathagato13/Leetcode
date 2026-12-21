
class Solution {
public:
    int merge(vector<int>& nums, int st, int mid, int end) {
        vector<int> temp;
        int invcount = 0;

        // Count reverse pairs
        int j = mid + 1;

        for (int i = st; i <= mid; i++) {
            while (j <= end && (long long)nums[i] > 2LL * nums[j]) {
                j++;
            }

            invcount += (j - (mid + 1));
        }
        
        int i = st;
        j = mid + 1;

        while (i <= mid && j <= end) {
            if (nums[i] <= nums[j]) {
                temp.push_back(nums[i]);
                i++;
            } else {
                temp.push_back(nums[j]);
                j++;
            }
        }

        while (i <= mid) {
            temp.push_back(nums[i]);
            i++;
        }

        while (j <= end) {
            temp.push_back(nums[j]);
            j++;
        }

        for (int id = 0; id < temp.size(); id++) {
            nums[st + id] = temp[id];
        }

        return invcount;
    }

    int mergesort(vector<int>& nums, int st, int end) {

        if (st >= end) {
            return 0;
        }

        int mid = st + (end - st) / 2;

        int leftinvcount = mergesort(nums, st, mid);

        int rightinvcount = mergesort(nums, mid + 1, end);

        int invcount = merge(nums, st, mid, end);

        return leftinvcount + rightinvcount + invcount;
    }

    int reversePairs(vector<int>& nums) {
        return mergesort(nums, 0, nums.size() - 1);
    }
};
