class Solution {
public:
    int compress(vector<char>& chars) {
        int i = 0;
        int index = 0;
        int n = chars.size();

        while (i < n) {
            int count = 0;
            char ch = chars[i];

            while (i < n && chars[i] == ch) {
                count++;
                i++;
            }

            chars[index++] = ch;

            if (count > 1) {
                string s = to_string(count);

                for (char ch : s) {
                    chars[index++] = ch;
                }
            }
        }
        return index;
    }
};