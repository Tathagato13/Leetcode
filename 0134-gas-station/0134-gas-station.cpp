class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalGas = 0;
        int totalCost = 0;

        for (int a : gas) {
            totalGas += a;
        }
        for (int b : cost) {
            totalCost += b;
        }

        if (totalGas < totalCost) {
            return -1;
        }

        int startingGas = 0;
        int currentGas = 0;

        for (int j = 0; j < gas.size(); j++) {
            currentGas += gas[j] - cost[j];
            if (currentGas < 0) {
                startingGas = j + 1;
                currentGas = 0;
            }
        }
        return startingGas;
    }
};