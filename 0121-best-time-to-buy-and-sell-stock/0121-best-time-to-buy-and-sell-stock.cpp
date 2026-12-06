class Solution {
public:
    int maxProfit(vector<int>& prices) {
       int c = 9999;
       int p = 0;

       for (int i = 0 ; i < prices.size() ; i++){
        c = min(c,prices[i]);
        p = max(p,prices[i] - c);
       }
       return p;
        
    }
};