
class Solution {
private:
    bool check(char a, char b) {
        return abs(a-b) == 1 ||
               (a == 'a' && b == 'z') ||
               (a == 'z' && b == 'a');
    }

public:
    string resultingString(string s) {

        string ans = "";

        for(int i = 0; i < s.size(); i++) {

            if(!ans.empty() && check(ans.back(), s[i])) {
                ans.pop_back();
            }
            else {
                ans.push_back(s[i]);
            }
        }

        return ans;
    }
};
