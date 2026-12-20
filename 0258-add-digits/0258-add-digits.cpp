class Solution {
public:
    int addDigits(int num) {
        string t = to_string(num);
        while(num > 9){
            int y = 0;
            for(int i = 0; i < t.size(); i++){
                int z = num % 10;
                y += z;
                num /= 10;
            }
            t = to_string(y);
            num = y;
        }
        return num;
    }
};