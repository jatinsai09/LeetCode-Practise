const int M = 1e7;
bitset<M + 3> np;
int init = [] {
    np[0] = np[1] = 1;
    for (int i = 2; i * i <= M; i++) {
        if (np[i]) {
            continue;
        }

        for (int j = i * i; j <= M; j += i) {
            np[j] = 1;
        }
    }

    return 0;
}();

class Solution {
public:
    int longestGoodSubsequence(vector<int>& a) {
        int n = a.size(), res = 0;

        vector<int> dp(n, 1);
        for (int i = 1; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (np[abs(a[i] - a[j])]) {
                    continue;
                }

                dp[i] = max(dp[i], dp[j] + 1);
            }
            res = max(res, dp[i]);
        }

        return res;
    }
};