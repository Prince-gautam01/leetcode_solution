class Solution {
private:
    bool isAdjacent(char a, char b) {
        return abs(a - b) == 1 || (a == 'a' && b == 'z') || (a == 'z' && b == 'a');
    }

    string solve(string s) {
        if (s.size() < 2) {
            return s;
        }

        if (isAdjacent(s[0], s[1])) {
            s.erase(0, 2);
            return solve(s);
        }

        string temp = string(1, s[0]) + solve(s.substr(1));

        // Re-check newly adjacent front pair after deeper deletions
        if (temp.size() >= 2 && isAdjacent(temp[0], temp[1])) {
            temp.erase(0, 2);
            return solve(temp);
        }

        return temp;
    }

public:
    string resultingString(string s) {
        return solve(s);
    }
};