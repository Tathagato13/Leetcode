class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int st = 0;
        int n = nums.size();
        int end = n-1;
        int mid;

        if(end == 0){
            return nums[0];
        }
        while(st<=end){
            mid = st + (end - st)/2;
        if(mid == 0 && nums[0] != nums[1]){
            return nums[mid];
        }
        else if(mid == n-1 && nums[n-1] != nums[n-2]){
            return nums[mid];
        }
        else if(nums[mid] != nums[mid-1] && nums[mid] != nums[mid+1]){
            return nums[mid];
        }
        else if(mid%2 == 0){
            if(nums[mid] != nums[mid-1]){
                st = mid+1;
            }else{
                end = mid-1;
            }
        }else{
            if(nums[mid] != nums[mid-1]){
                end = mid-1;
            }else{
                st = mid+1;
            }
        }
        }
        return -1;
    }
};