class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> freq(256, 0);
        int left = 0;
        int maxlen = 0;

        for (int right = 0; right < s.length(); right++) {
            char ch = s[right];
            freq[ch]++;
        
        while (freq[ch] > 1) {
            char ex = s[left];
            freq[ex]--;
            left++;
        }
        maxlen = max(maxlen, right - left + 1);
        }
        return maxlen;
    }
    };
    