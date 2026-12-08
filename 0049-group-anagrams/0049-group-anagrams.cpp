class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> freq;

        for(int i = 0; i < strs.size(); i++){
            string s = strs[i];

            sort(s.begin(),s.end());

            freq[s].push_back(strs[i]);
        }

        vector<vector<string>> ans; 

        for(auto str : freq){
            ans.push_back(str.second);
        }
        return ans;        
    }
};