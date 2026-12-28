class Solution {
public:

    void mov(vector<vector<char>>& grid, vector<vector<bool>>& visit, int i, int j) {

        int m = grid.size();
        int n = grid[0].size();

        if(i < 0 || j < 0 || i >= m || j >= n)
            return;

        if(grid[i][j] == '0' || visit[i][j])
            return;
        visit[i][j] = true;

        mov(grid, visit, i + 1, j);  
        mov(grid, visit, i - 1, j);  
        mov(grid, visit, i, j + 1);  
        mov(grid, visit, i, j - 1);  
    }

    int numIslands(vector<vector<char>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> visit(m, vector<bool>(n, false));

        int count = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == '1' && !visit[i][j]) {

                    count++;

                    mov(grid, visit, i, j);
                }
            }
        }

        return count;
    }
};