class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int> freq;
        freq[0] = 1;
        int presum = 0;
        int count = 0;

        for(int id = 0; id < n; id++){
            presum += nums[id];

            if(freq.find(presum-k) != freq.end()){
                count += freq[presum - k];
            }

            freq[presum]++;
        }
        return count;
    }
};