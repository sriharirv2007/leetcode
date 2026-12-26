class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> fre;
        for (int x : bulbs) {
            if (fre.find(x) != fre.end()) {
                fre[x] += 1;
            }
            else {
                fre[x] = 1;
            }
        }
        bulbs.clear();
        for (auto y : fre) {
            if (y.second % 2 == 1) {
                bulbs.push_back(y.first);
            }
        }
        sort(bulbs.begin(), bulbs.end());
        return bulbs;
    }
};