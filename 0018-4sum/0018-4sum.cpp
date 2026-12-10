class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        set<vector<int>> arr;
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                unordered_set<long long> hash;
                for (int k = j + 1; k < n; k++) {
                    long long rem = (long long)target - ((long long)nums[i] + nums[j] + nums[k]);
                    if (hash.count(rem)) {
                        vector<int> temp = {nums[i], nums[j], nums[k], (int)rem};
                        sort(temp.begin(), temp.end());
                        arr.insert(temp);
                    }
                    hash.insert(nums[k]);
                }
            }
        }
        return vector<vector<int>>(arr.begin(), arr.end());
    }
};