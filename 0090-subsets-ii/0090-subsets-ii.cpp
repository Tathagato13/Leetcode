class Solution {
public:

vector<vector<int>> res;

void rec(vector<int>& nums, vector<int>& curr, int idx){

    res.push_back(curr);

    for(int start = idx; start < nums.size(); start++){
        if(start > idx && nums[start] == nums[start - 1]){
            continue;
        }

        curr.push_back(nums[start]);


        rec(nums, curr, start + 1);

        curr.pop_back();
    }

    
}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<int> curr;
        rec(nums, curr, 0);

        return res;
    }
};