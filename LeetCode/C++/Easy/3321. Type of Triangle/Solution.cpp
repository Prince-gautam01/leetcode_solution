class Solution {
public:
    string triangleType(vector<int>& nums) {

        string ans="";

        if((nums[0]+nums[1]> nums[2]) && (nums[1]+nums[2]> nums[0]) && (nums[0]+nums[2]> nums[1])){

        if(nums[0]==nums[1] && nums[1]==nums[2]){
            return  ans="equilateral";

        }
        else if(nums[0]!=nums[1] && nums[0]!=nums[2] && nums[1]!=nums[2]){
              return ans="scalene";
        }
        else{
             return ans="isosceles";
        }

        
        }

        return "none";
    }
};