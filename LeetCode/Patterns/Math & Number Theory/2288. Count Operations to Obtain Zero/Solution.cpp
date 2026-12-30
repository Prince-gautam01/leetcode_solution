class Solution {
public:
    int countOperations(int num1, int num2) {

        int cnt=0;
        int m=num1;
        int n=num2;
        while(m!=0 && n!=0){
            if(n>=m){
                cnt++;
                n=n-m;
            }
            else {
                cnt++;
                m=m-n;
            }
        }
        return cnt;
    }
};