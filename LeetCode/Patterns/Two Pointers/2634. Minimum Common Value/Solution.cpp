class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {

        for(int i=0;i<nums1.size();i++){
            int s=0,e=nums2.size()-1;
           while(s<=e){
            int mid=(s+e)/2;

            if(nums1[i]==nums2[mid]){
                return nums1[i];
            }
            else if(nums1[i]>nums2[mid]){
                s=mid+1;
            }
            else{
                e=mid-1;
            }
           }
        }
        return -1;
    }
};