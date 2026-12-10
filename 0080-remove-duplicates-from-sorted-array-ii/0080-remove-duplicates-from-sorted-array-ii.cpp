class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int> exp;
        if(nums.size()<=2) return nums.size();

        exp.push_back(nums[0]);
        exp.push_back(nums[1]);

        for(int i=2;i<nums.size();i++){
            if(exp[exp.size()-1]==nums[i] && exp[exp.size()-2]==nums[i]){
                continue;
            }
            exp.push_back(nums[i]);
        }

        for(int i=0;i<exp.size();i++){
            nums[i]=exp[i];
        }

        return exp.size();
    }
};