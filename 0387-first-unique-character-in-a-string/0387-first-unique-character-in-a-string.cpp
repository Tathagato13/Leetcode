class Solution {
public:
    int firstUniqChar(string s) {
        queue<int> st;
        unordered_map<char, int> mp;
        for (int i = 0; i < s.length(); i++) {
            if (mp.find(s[i]) == mp.end()) {
                st.push(i);
            }
            mp[s[i]]++;

            while (st.size() > 0 && mp[s[st.front()]]>1) {
                st.pop();
            }
        }
        return st.empty() ? -1 : st.front();
    }
};