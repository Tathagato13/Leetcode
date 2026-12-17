class Solution {
public:
    string longestPrefix(string s) {
        int n = s.length();
        if (n <= 1)
            return "";
        int pre = 0;
        int suf = 1;
        vector<int> lps(n,0);

        while (suf < n) {
            if (s[pre] == s[suf]) {
                lps[suf] = pre + 1;
                pre++;
                suf++;
            } else {
                if (pre != 0) {
                    pre = lps[pre - 1];
                } else {
                    suf++;
                }
            }
        }
        return s.substr(0, lps[n - 1]);
    }
};