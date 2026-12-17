
class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0) return false;
        int main = x;
        long long comp = 0;
        while(x > 0) {
            int a = x % 10;
            comp = (comp * 10) + a;
            x/= 10;
        }
        if(comp == main) return true;
        else return false;
    }
};
