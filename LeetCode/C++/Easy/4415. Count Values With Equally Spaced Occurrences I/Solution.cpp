class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {

        map<int,int>m;
        
        int cnt=0;

        for(auto i:nums){
            m[i]++;
        }
        for(auto x:m){
            if(x.second==3){
                vector<int> ans;
                for(int i=0;i<nums.size();i++){
                    if(nums[i]==x.first){
                        ans.push_back(i);
                    }
                    
                }
                int i1=ans[0];
                int i2=ans[1];
                int i3=ans[2];

                if(i2 - i1 == i3 - i2){
                    cnt++;
                }


            }
        }
        return cnt;
    }
};



