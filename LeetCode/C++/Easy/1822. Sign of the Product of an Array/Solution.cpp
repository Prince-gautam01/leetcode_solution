class Solution {
    int signFunc(int x){
        if(x>0){
            return 1;

        }
        else if(x<0){
            return -1;
        }
    
            return 0;
        
    }
public:
    int arraySign(vector<int>& nums) {
        long long product=1;
        for(int i=0;i<nums.size();i++){
            product=product*nums[i];

        }
        return signFunc(product);
        
    }
};