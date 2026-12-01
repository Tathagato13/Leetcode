class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();
        sort(nums.begin(),nums.end());
        set<vector<int>> unique1;
        for(int i = 0; i <= n-2; i++){
            int start = i+1;
            int end = n-1;
            int target = -nums[i];
        

        while(start < end){
            int sum = nums[start] + nums[end];
            if (target == sum){
                unique1.insert({nums[i],nums[start],nums[end]});
                start++;
                end--;
            }
            else if(sum > target){
                end--;
            }
            else{
                start++;
            }
        }
        }
        for(auto x : unique1){
            ans.push_back(x);
        }
        return ans;
    }
};