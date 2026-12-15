
class Solution {
public:
    int m, n;
    int minR, minC, maxR, maxC;

    void dfs(int i, int j, vector<vector<int>>& land) {
        if (i < 0 || j < 0 || i >= m || j >= n ||
            land[i][j] == 0) {
            return;
        }

        land[i][j] = 0;

        maxR = max(maxR, i);
        maxC = max(maxC, j);

        dfs(i + 1, j, land);
        dfs(i - 1, j, land);
        dfs(i, j + 1, land);
        dfs(i, j - 1, land);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {
                    minR = i;
                    minC = j;

                    maxR = i;
                    maxC = j;

                    dfs(i, j, land);

                    ans.push_back({minR, minC, maxR, maxC});
                }
            }
        }

        return ans;
    }
};
