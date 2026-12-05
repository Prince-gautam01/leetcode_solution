class Solution {
private:
    bool check(char a, char b) {
        return abs(a-b) == 1 ||
               (a == 'a' && b == 'z') ||
               (a == 'z' && b == 'a');
    }

    string solve(string s, int i, string ans) {

        if(i == s.size()) {
            return ans;
        }

        if(!ans.empty() && check(ans.back(), s[i])) {
            ans.pop_back();
        }
        else {
            ans.push_back(s[i]);
        }

        return solve(s, i+1, ans);
    }

public:
    string resultingString(string s) {
        return solve(s, 0, "");
    }
};