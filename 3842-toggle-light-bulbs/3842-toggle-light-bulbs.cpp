class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> fre;

        sort(bulbs.begin(), bulbs.end());

        for (int x : bulbs) {
            if (fre.find(x) != fre.end()) {
                fre[x] += 1;
            }
            else {
                fre[x] = 1;
            }
        }

        vector<int> ans;

        for (auto y : fre) {
            if (y.second % 2 == 1) {
                ans.push_back(y.first);
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};