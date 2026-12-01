class Solution {
public:
    double myPow(double x, int n) {
        long bif = n;
        if(n<0){
            bif = -bif;
            x = 1/x;
        }
        double ans = 1;

        while(bif>0){
            if(bif%2 == 1){
                ans *= x;
            }
             x *= x;
             bif /= 2;
        }
        return ans;
    }
};