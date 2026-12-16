class Solution {
public:
void comsum(vector<int>& candidates, int target, int start, vector<int>& curr, vector<vector<int>>& res){
    if(target == 0){
        res.push_back(curr);
        return;
    }

    for(int i = start; i < candidates.size(); ++i){
        if(target < candidates[i]){
            break;
        }

        curr.push_back(candidates[i]);
        comsum(candidates, (target - candidates[i]), i, curr, res);
        curr.pop_back();
    }
}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> curr;
        vector<vector<int>> res;

        comsum(candidates, target, 0, curr, res);
        return res;
        
    }
};