class Solution {
    private:
    string solve(string s){

    //base case
    if( s.size()<2){
        return s;
    }


    if((abs(s[0]-s[1])==1) || (s[0]=='a' && s[1]=='z') ||  (s[0]=='z' && s[1]=='a')){
        s.erase(0,2);
        return solve(s);
    }

    string temp = string(1,s[0]) + solve(s.substr(1));

if(temp.size() >= 2 &&
   ((abs(temp[0]-temp[1]) == 1) ||
   (temp[0]=='a' && temp[1]=='z') ||
   (temp[0]=='z' && temp[1]=='a'))) {

    return solve(temp);
}



    return temp;
}
public:
    string resultingString(string s) {
        string ans=solve(s);
        return ans;
        
    }
};