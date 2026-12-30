class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int res = 0;
        for (int i = 0; i < tickets.size(); i++) {
            if (i <= k) {
                if (tickets[i] <= tickets[k]) {
                    res = res + tickets[i];
                } else {
                    res = res + tickets[k];
                }
            } else {
                if (tickets[i] < tickets[k]) {
                    res = res + tickets[i];
                } else {
                    res = res + tickets[k] - 1;
                }
            }
        }

        return res;
    }
};