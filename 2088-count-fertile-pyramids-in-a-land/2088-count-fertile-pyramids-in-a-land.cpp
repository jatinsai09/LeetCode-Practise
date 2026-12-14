class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size(), res = 0;

        vector<vector<int>> dp1(n, vector<int>(m, -1)), dp2(dp1);

        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                if (!grid[i][j]) {
                    continue;
                }

                if (j == 0 || i == n - 1 || j == m - 1) {
                    dp1[i][j] = 0;
                } else {
                    dp1[i][j] = min({dp1[i + 1][j - 1], dp1[i + 1][j], dp1[i + 1][j + 1]}) + 1;
                }

                res += dp1[i][j];
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!grid[i][j]) {
                    continue;
                }

                if (i == 0 || j == 0 || j == m - 1) {
                    dp2[i][j] = 0;
                } else {
                    dp2[i][j] = min({dp2[i - 1][j - 1], dp2[i - 1][j], dp2[i - 1][j + 1]}) + 1;
                }

                res += dp2[i][j];
            }
        }

        return res;
    }
};