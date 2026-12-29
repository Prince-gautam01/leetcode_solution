class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {

        for(int i=0;i<nums.size();i++){
            int s1=0;
            int s2=0;
            for(int j=0;j<i;j++){
                s1+=nums[j];
            }
            for(int k=i+1;k<nums.size();k++){
                s2+=nums[k];

            }

            if(s1==s2){
                return i;
            }
        }
        return -1;
    }
};