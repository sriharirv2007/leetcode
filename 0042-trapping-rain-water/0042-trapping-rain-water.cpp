class Solution {
public:
    int trap(vector<int>& height) {
        if (height.empty()) return 0;
        int s = height.size()-1;
        int l = 0;
        int r = 0;
        vector<int> lh(s+1,0);
        vector<int> rh(s+1,0);
        for (int i = 0; i <= s; i++){
            int j = s-i;
            if (i == 0){
                lh[i] = 0;
                rh[j] = 0;
            }
            else{
                lh[i] = max(l,height[i-1]);
                rh[j] = max(r,height[j+1]);
            }
            l = max(l,height[i]);
            r = max(r,height[j]);
        }
        int water = 0;
        for (int a = 0; a <= s; a++){
            int level = min(lh[a],rh[a])-height[a];
            if (level > 0) water += level;
        }
        return water;
    }
};