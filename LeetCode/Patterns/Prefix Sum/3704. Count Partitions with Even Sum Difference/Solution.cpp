class Solution {
public:
    int countPartitions(vector<int>& nums) {

        // vector<int> l;
        // vector<int> r;

        int cnt=0;

        for(int i=0;i<nums.size()-1;i++){
            int s1=0;
            int s2=0;

            for(int j=0;j<=i;j++){

                s1=s1+nums[j];
            }
            for(int j=i+1;j<nums.size();j++){
                s2=s2+nums[j];
            }

            if((s1-s2 )% 2==0){
                cnt++;
            }
        }
        return cnt;
        
    }
};