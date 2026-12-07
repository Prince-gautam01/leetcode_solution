class Solution {
public:
    int maxDifference(string s) {

        map<char,int> m;
        for(auto i:s){
            m[i]++;
        }

        int even=INT_MAX;
        int odd=INT_MIN;
        for(auto x:m){
            if(x.second%2==0){
                even=min(even,x.second);
            }
            else{
                odd=max(odd,x.second);
            }
        }

        return odd-even;
        
    }
};