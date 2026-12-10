class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        int m=operations.size();
        int n=nums.size();

        for(int i=0;i<m;i++){
            vector<int> temp=operations[i];
            for(int j=0;j<n;j++){
                if(temp[0]==nums[j]){
                    nums[j]=temp[1];
                }
            }
        }

        return  nums;
        
    }
};