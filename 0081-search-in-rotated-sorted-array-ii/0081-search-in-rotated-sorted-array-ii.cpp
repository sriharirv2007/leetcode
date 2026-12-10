class Solution {
public:
    bool search(vector<int>& nums, int target) {
        bool ans = false;
        for (int x : nums){
            if (x==target){
                ans = true;
                break;
            }
        }
        return ans;
        
    }
};