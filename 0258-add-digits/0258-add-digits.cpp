class Solution {
public:
    int addDigits(int num) {
        if (num<10) return num;
        int a = num;
        int b = 0;
        int r = 0;
        while (a){
            r = a%10;
            b+=r;
            a/=10;
        }

        return addDigits(b);
            

        
    }
};