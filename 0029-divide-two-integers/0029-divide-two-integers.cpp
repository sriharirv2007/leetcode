class Solution {
public:
    int divide(int dividend, int divisor) {
        long long  a = dividend;
        long long b = divisor;
        int c = 0;
        if (b==1) return a;
        if (b==-1){
            if (a >= INT_MAX-1) return INT_MIN+1;
            if (a <= INT_MIN+1) return INT_MAX;
        }
        if (a<0 && b<0){
            while(a<=b){
                a-=b;
                c++;
            }
        }
        else if (a<0 || b<0){
            if (a<0){
                while (-a>=b){
                    a+=b;
                    c--;
                }
            }
            if (b<0){
                while (-a<=b){
                    a+=b;
                    c--;
                }
            }
        }
        else{
            while (a>=b){
                a-=b;
                c++;
            }  
        }
        return c; 
    }
};