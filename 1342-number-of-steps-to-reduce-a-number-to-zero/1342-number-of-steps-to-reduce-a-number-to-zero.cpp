class Solution {
public:
    int numberOfSteps(int num) {
        int s=0;
        while(num!=0){
        for(int i=0;i<=num;i++)
        {
           if(num%2==0)
           {
            num=num/2;
            s++;
           }
           if(num%2==1)
           {
            num=num-1;
            s++;
           }
        }
        }
        return s;
    }
};