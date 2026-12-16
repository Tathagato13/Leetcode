class Solution {
public:
    void comsum2(vector<int>& candidates, vector<int>& curr,
                 vector<vector<int>>& res, int idx, int target) {
        if (target == 0) {
            res.push_back(curr);
            return;
        }

        for (int i = idx; i < candidates.size(); i++) {
            if (i > idx && candidates[i] == candidates[i - 1]) {
                continue;
            }
            
            if (target < candidates[i]) {
                break;
            }

            curr.push_back(candidates[i]);
            comsum2(candidates, curr, res, i+1, (target - candidates[i]));
            curr.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> curr;
        vector<vector<int>> res;

        comsum2(candidates, curr, res, 0, target);
        return res;
    }
};