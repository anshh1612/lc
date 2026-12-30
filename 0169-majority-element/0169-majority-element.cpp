class Solution {
public:
    int majorityElement(vector<int>& a) {
        int x = 0, c = 0;
        for (int n : a) {
            if (c == 0) {
                x = n;
                c = 1;
            }else if (n == x)c++;
            else c--;
        }
        return x;
    }
};
