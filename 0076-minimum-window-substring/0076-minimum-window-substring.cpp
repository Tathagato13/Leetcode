class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty()) {
            return "";
        }

        int target[256] = {0};

        for (char ch : t) {
            target[(unsigned char)ch]++;
        }

        int n = s.length();
        int req = t.length();
        int r = 0;
        int l = 0;
        int start = 0;
        int minval = INT_MAX;
        int count = 0;

        while (r < n) {
            if (target[(unsigned char)s[r]] > 0) {
                count++;
            }

            target[s[r]]--;

            while (count == req) {
                if (minval > r - l + 1) {
                    minval = r - l + 1;
                    start = l;
                }

                target[(unsigned char)s[l]]++;

                if (target[(unsigned char)s[l]] > 0) {
                    count--;
                }

                l++;
            }
            r++;
        }
        return (minval == INT_MAX) ? "" : s.substr(start, minval);
    }
};