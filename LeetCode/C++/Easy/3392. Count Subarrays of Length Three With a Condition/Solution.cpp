class Solution {
public:
    int countSubarrays(vector<int>& nums) {

        int n=nums.size();
        // if(n==3){
        //     if(nums[1]==(nums[0]+nums[2])/2){
        //         return 1;
        //     }
        // }
        int cnt=0;
        for(int i=0;i<n-2;i++){
           int a=nums[i];
           int b=nums[i+1];
            int c=nums[i+2];
             if(b == 2*(a+c)){
               cnt++;
             }
        }
        return cnt;
    }
};