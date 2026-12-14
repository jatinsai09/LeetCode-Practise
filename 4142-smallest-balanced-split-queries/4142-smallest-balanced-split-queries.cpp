class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        int n = s.size();

        vector<int> l(26, n), r(26, -1);
        for (int i = 0; i < n; i++) {
            l[s[n - i - 1] - 'a'] = n - i - 1;
            r[s[i] - 'a'] = i;
        }

        vector<vector<int>> dp(26, vector<int>(26, -1));

        for (int i = 0; i < 26; i++) {
            vector<int> ind;
            for (int j = i; j < 26; j++) {
                if (l[j] != n) {
                    ind.push_back(l[j]);
                    ind.push_back(r[j]);

                    sort(begin(ind), end(ind));
                }

                if (ind.size() == 0) {
                    dp[i][j] = 0;
                    continue;
                }

                int m = ind.size() / 2;

                if (ind[m - 1] < ind[m]) {
                    dp[i][j] = ind[m - 1];
                }
            }
        } 

        vector<int> res;
        for (auto &q: queries) {
            res.push_back(dp[q[0] - 'a'][q[1] - 'a']);
        }

        return res;
    }
};