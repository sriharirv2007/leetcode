class Solution {
public:

    void mov(vector<vector<int>>& grid, vector<vector<bool>>& visit, int i, int j, int& num) {

        int m = grid.size();
        int n = grid[0].size();

        if(i < 0 || j < 0 || i >= m || j >= n)
            return;

        if(grid[i][j] == 0 || visit[i][j])
            return;
        visit[i][j] = true;
        num+=1;
        mov(grid, visit, i + 1, j,num);  
        mov(grid, visit, i - 1, j,num);  
        mov(grid, visit, i, j + 1,num);  
        mov(grid, visit, i, j - 1,num);  
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();
        int mx = 0;

        vector<vector<bool>> visit(m, vector<bool>(n, false));

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                int area = 0;
                if(grid[i][j] == 1 && !visit[i][j]) {
                    mov(grid, visit, i, j, area);
                    mx = max(area,mx);
                }
            }
        }

        return mx;
    }
};