class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int x = 0;
        int y = 1;
        while(y<nums.size()){
            if (nums[x]!=0){
                x++;
                if (x==y) y++;
                continue;
            }
            else{
                if (nums[y]!=0){
                    nums[x]=nums[y];
                    nums[y]=0;
                    x++; 
                }
                else{
                    y++;
                }
            }
        }
    }
};