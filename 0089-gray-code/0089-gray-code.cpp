class Solution {
public:
    vector<int> grayCode(int n) {

        vector<int> ans;

        for(int i = 0; i < (1 << n); i++) {

            ans.push_back(i ^ (i >> 1));

        }

        return ans;
    }
};

/* class Solution {
public:
    vector<int> grayCode(int n) {
        vector<int> ans = {0};

        for(int k = 1; k <= n; k++) {
            vector<int> temp = ans;
            reverse(temp.begin(), temp.end());

            for(int i = 0; i < temp.size(); i++) {
                temp[i] += (1 << (k - 1));
            }

            ans.insert(ans.end(), temp.begin(), temp.end());
        }

        return ans;
    }
}; 
*/