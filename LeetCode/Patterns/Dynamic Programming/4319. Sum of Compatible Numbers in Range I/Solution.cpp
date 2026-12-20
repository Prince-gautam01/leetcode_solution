class Solution {
public:
    int sumOfGoodIntegers(int n, int k) {

        int l=(n-k);
        int m=n+k;
        int sum=0;
        for(int i=0;i<=m;i++){
            if(abs(n-i)<=k && (n&i)==0){
                sum=sum+i;
            }
        }
        return sum;
        
        
    }
};