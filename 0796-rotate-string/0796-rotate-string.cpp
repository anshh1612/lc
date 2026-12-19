class Solution {
public:
    bool rotateString(string s, string goal) {

        if (s.length() != goal.length())return false;
        string ns = s + s;
        if (ns.find(goal) != string::npos)return true;
        else return false;
    }
};
