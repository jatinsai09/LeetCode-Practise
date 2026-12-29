class Solution {
#define ll long long int
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        ll t = (1LL << n);
        vector<ll> dep(n);

        for (auto &e: edges) {
            ll u = e[0], v = e[1];
            
            dep[v] |= (1LL << u);
        }

        vector<ll> dp(t, -1);
        dp[0] = 0;

        for (ll cur = 0; cur < t; cur++) {
            if (dp[cur] == -1) {
                continue;
            }

            ll pos = __builtin_popcount(cur) + 1;
            for (ll rem = (t - 1) ^ cur; rem > 0; rem &= rem - 1) {
                ll u = __builtin_ctz(rem);
                if ((cur & dep[u]) != dep[u]) {
                    continue;
                }

                ll nxt = cur | (1LL << u);
                dp[nxt] = max(dp[nxt], dp[cur] + pos * score[u]);
            }
        }

        return dp[t - 1];
    }
};