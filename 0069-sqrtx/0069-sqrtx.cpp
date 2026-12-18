class Solution {
public:
    int mySqrt(int x) {
        if(x==0)return 0;
        int f = 1 , l = x;
        while(f<=l){
            int m = f + (l-f)/2;
            if ( m == x/m) return m;
            else if (m>x/m) l = m-1;
            else f=m+1;
        }
        return l;   
    }
};