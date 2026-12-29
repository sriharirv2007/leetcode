class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        if (n == 1) return {0};
        vector<vector<int>> occ(n);
        for (vector<int> x : edges) {
            int i = x[0];
            int j = x[1];
            occ[i].push_back(j);
            occ[j].push_back(i);
        }
        vector<int> count(n);
        for (int i = 0; i < n; i++) {
            count[i] = occ[i].size();
        }
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (count[i] == 1) {
                q.push(i);
            }
        }
        int remaining = n;
        while (remaining > 2) {
            int size = q.size();
            remaining -= size;
            for (int i = 0; i < size; i++) {
                int node = q.front();
                q.pop();
                for (int x : occ[node]) {
                    count[x]--;
                    if (count[x] == 1) {
                        q.push(x);
                    }
                }
            }
        }
        vector<int> ans;
        while (!q.empty()) {
            ans.push_back(q.front());
            q.pop();
        }
        return ans;
    }
};