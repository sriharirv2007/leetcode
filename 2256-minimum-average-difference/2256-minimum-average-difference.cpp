class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        if (nums.size()==1) return 0;
        long long a = 0;
        long long b = 0;
        int m = 0;
        long long diff = LLONG_MAX;

        for (int x : nums){
            b+=x;
        }

        for (int i = 0; i <= nums.size()-1; i++){
            a+=nums[i];
            b-=nums[i];

            int a1;
            int a2;
            int sub;

            a1 = a/(i+1);

            if (i == nums.size()-1){
                a2 = 0;
            }
            else{
                a2 = b/(nums.size()-i-1);
            }

            sub = abs(a1-a2);

            if (sub<diff){
                diff = sub;
                m = i;
            }
        }
        return m;
    }
};