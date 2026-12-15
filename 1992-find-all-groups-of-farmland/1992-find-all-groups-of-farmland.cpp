class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(), m = land[0].size();

        vector<vector<int>> res;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!land[i][j]) {
                    continue;
                }

                if (j && land[i][j - 1]) {
                    continue;
                }
                if (i && land[i - 1][j]) {
                    continue;
                }

                int r = i, c = j;
                while (r + 1 < n && land[r + 1][j]) {
                    r++;
                }
                while (c + 1 < m && land[i][c + 1]) {
                    c++;
                }

                res.push_back({i, j, r, c});
            }
        }
        return res;
    }
};