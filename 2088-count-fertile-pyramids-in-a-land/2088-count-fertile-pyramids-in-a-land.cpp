class Solution {
public:
    int m, n;
    vector<vector<int>> memo;

    int dfs(int r, int c, const vector<vector<int>>& grid) {
        if (r >= m || c < 0 || c >= n || grid[r][c] == 0) {
            return 0;
        }
        
        if (memo[r][c] != -1) {
            return memo[r][c];
        }

        int left  = dfs(r + 1, c - 1, grid);
        int down  = dfs(r + 1, c,     grid);
        int right = dfs(r + 1, c + 1, grid);

        return memo[r][c] = 1 + min({left, down, right});
    }

    int countPyramids(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        int totalPyramids = 0;

        memo.assign(m, vector<int>(n, -1));
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                int maxHeight = dfs(r, c, grid);
                if (maxHeight > 1) {
                    totalPyramids += (maxHeight - 1);
                }
            }
        }

        reverse(grid.begin(), grid.end());
        memo.assign(m, vector<int>(n, -1));
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                int maxHeight = dfs(r, c, grid);
                if (maxHeight > 1) {
                    totalPyramids += (maxHeight - 1);
                }
            }
        }

        return totalPyramids;
    }
};