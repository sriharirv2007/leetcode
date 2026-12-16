class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        if (nums.empty()) return;
        vector<int> rot;
        int l = nums.size();
        k = k % l;
        if (k == 0) return;
        int head = l - k;
        for (int i = head; i < l; i++) {
            rot.push_back(nums[i]);
        }
        for (int j = 0; j < head; j++) {
            rot.push_back(nums[j]);
        }
        nums = rot;
    }
};