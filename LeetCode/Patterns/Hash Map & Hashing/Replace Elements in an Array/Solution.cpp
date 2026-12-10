class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

     
        int n=nums.size();
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m[nums[i]]=i;
        }

        for(int i=0;i<operations.size();i++){
            int x=operations[i][0];
            int y=operations[i][1];

            int k=m[x];
            nums[k]=y;
            m.erase(x);
            m[y]=k;

        }

        return  nums;
        
    }
};