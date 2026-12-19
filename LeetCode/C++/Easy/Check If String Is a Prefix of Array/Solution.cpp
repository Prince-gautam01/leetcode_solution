class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        string ans="";

        // for(int i=0;i<words.size();i++){
        //     string str=words[i];
        //     for(int j=0;j<str.size();j++){
        //         ans.push_back(str[j]);
        //     }
        // }
        // for(int i=0;i<ans.size();i++){
        //     if(i<s.size() && ans[i]!=s[i]){
        //         return false;
        //     }
        // }

        int cnt

        for(int i=0;i<words.size();i++){
            string str=words[i];
            for(int j=0;j<str.size();j++){
               if(j<s.size() && str[j]!=s[j]){
                return false;
               }
            }
        }

        
        return true;
    }
};