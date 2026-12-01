class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int s=0;
        int a=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]<0)
            {
                s++;
            }
            if(nums[i]>0)
            {
                a++;
            }
        }
        if(a<=s)
        return s;
        else
        return a;
    }
};