class Solution {
#define ll long long int
const ll MOD = 1e9 + 7;
public:
    int countGoodArrays(vector<int>& a) {
        int n = a.size();

        vector<ll> dp(105);
        for (int i = 1; i <= a[0]; i++) {
            dp[i] = 1;
        }
        
        for (int i = 1; i < n; i++) {
            vector<ll> ndp(105);

            for (int p = 1; p <= min(a[i - 1], a[i] + 1); p++) {
                if (p - 1 > 0) {
                    ndp[p - 1] = (ndp[p - 1] + dp[p]) % MOD;
                }
                if (p + 1 <= a[i]) {
                    ndp[p + 1] = (ndp[p + 1] + dp[p]) % MOD;
                }
                if (p <= a[i]) {
                    ndp[p] = (ndp[p] + dp[p]) % MOD;
                }
            }

            dp = ndp;
        }

        ll res = 0;
        for (auto &it: dp) {
            res = (res + it) % MOD;
        }

        return res;
    }
};