class Solution {
public:
    string destCity(vector<vector<string>>& paths) {

        map<string,int> m;
         for(int i=0;i<paths.size();i++){
            m[paths[i][0]]=0;
            m[paths[i][1]]=0;
        }
        for(int i=0;i<paths.size();i++){
            m[paths[i][0]]++;
        }

        // string ans="";

        for(auto x: m){
            if(x.second==0){
             return x.first;
            }
        }

        return "";
    }
};