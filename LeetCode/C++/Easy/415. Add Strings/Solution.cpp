class Solution {
public:
    string addStrings(string num1, string num2) {

        int n=0;
        int c=0;

        for(int i=num1.size()-1;i>=0;i--){
            
            int k=num1[i]-'0';
            n=n+ k*(pow(10,c));
            c++;
        }

        int p=0;
        int m=0;

        for(int i=num2.size()-1;i>=0;i--){
            
            int l=num2[i]-'0';
            m=m + l*(pow(10,p));
            p++;
        }

        string s=to_string(n+m);
        return s;

        
    }
};