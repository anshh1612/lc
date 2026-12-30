class Solution {
public:
    int titleToNumber(string s) {
        int r = 0;
        for (int i = 0; i < s.size(); i++) {
            int v = s[i] - 'A' + 1;
            r = r * 26 + v;
        }
        return r;
    }
};
