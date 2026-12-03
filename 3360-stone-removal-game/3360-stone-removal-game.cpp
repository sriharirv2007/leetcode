class Solution {
public:
    bool canAliceWin(int n) {
        int i = 0;
        int s = 10;
        if (n<10) return false;
        while(s){
            n-=s;
            s--;
            if (n>=0) i++;
            else break;
        }
        if (i%2==0) return false;
        return true; 
    }
};