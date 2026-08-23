class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int len = nums.size();
        int max = 0;
        int pro;
        int res;
        for (int i=0; i<len; i++){
            for (int j=i+1; j<len; j++){
                pro = nums[i]*nums[j];
                if (pro>max){
                    max = pro;
                    res = (nums[i]-1)*(nums[j]-1);
                }
            }
        }
        return res;
        
    }
};