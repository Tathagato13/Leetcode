class Solution {
public:
    bool palin(int i, int j, string s) {
        while (i < j) {
            if (s[i] != s[j]) {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    void part(string& s, vector<string>& curr, vector<vector<string>>& res,
              int idx) {

        if (idx == s.length()) {
            res.push_back(curr);
            return;
        }

        for (int k = idx; k < s.length(); k++) {

            if (palin(idx, k, s)) {
                curr.push_back(string(s.substr(idx, k - idx + 1)));
                part(s, curr, res, k + 1);
                curr.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {

        vector<string> curr;
        vector<vector<string>> res;

        part(s, curr, res, 0);
        return res;
    }
};