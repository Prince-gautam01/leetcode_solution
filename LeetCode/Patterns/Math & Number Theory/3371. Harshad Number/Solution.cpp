class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {

        int n=0;
        int t=x;

        while(t!=0){
             n=n+t%10;
            t=t/10;
        }
        if(x%n==0){
            return n;
        }
        return -1;
    }
};