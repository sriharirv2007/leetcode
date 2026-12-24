class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        set<int> pos;

        for (int x : nums) {
            if (x > 0)
                pos.insert(x);
        }

        int count = 1;

        for (int y : pos) {
            if (y == count) {
                count++;
                continue;
            }
            
            break;
            
        }

        return count;
    }
};