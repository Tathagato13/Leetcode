class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
       int maxWealth = 0; // Stores the maximum wealth found

    for (const auto& customer : accounts) {
        int currentWealth = 0;
        
        for (int bank : customer) {
            currentWealth += bank; // Sum the money in all banks for this customer
        }

        maxWealth = max(maxWealth, currentWealth); // Update the maximum wealth
    }

    return maxWealth;
}

    
};