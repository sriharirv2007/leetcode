class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> occ;
        for (vector<int> x : edges) {
            int i = x[0];
            int j = x[1];
            if (occ.find(i) != occ.end())  return i;
            else  occ[i] = 1;
            if (occ.find(j) != occ.end())  return j;
            else occ[j] = 1;
        }
        return -1;
    }
};

/*
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<vector<int>> occ(n + 1);
        for (vector<int> x : edges) {
            int i = x[0];
            int j = x[1];
            occ[i].push_back(j);
            occ[j].push_back(i);
        }
        for (int i = 1; i <= n; i++) {
            if (occ[i].size() > 1) return i;
        }
        return -1;
    }
};
*/