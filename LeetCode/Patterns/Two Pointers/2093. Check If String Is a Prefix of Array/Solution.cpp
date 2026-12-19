class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

      

        int k=0;
        int n=s.size();

        for(int i=0;i<words.size();i++){
            string str=words[i];
            int j=0;
            while( j<str.size()){
                if(k>=n){
                    return false;
                }
               if( str[j]==s[k]){
                    k++;
                    j++;
               }
               else{

             return false;
               }
            }
            if(k==n){
                return true;
               }
        }

        
        return false;
    }
};