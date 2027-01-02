class Solution {
    bool isSorted(vector<int>& nums,int k){
        int prev=INT_MIN;
        for(int i=0;i<nums.size();i++){
           if(i==k){
            continue;
           }
           if(nums[i]<=prev){
            return false;
           }
           prev=nums[i];
            
        }
        return true;
    }
public:
    bool canBeIncreasing(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
           if(isSorted(nums,i))
           {
            return true;
           }
        }
        return false;
    }
};