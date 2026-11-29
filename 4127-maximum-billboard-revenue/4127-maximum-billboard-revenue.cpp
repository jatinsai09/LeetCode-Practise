class Solution {
#define ll long long int
public:
    long long maxRevenue(vector<int>& pos, vector<int>& rvn, int gap, int boost) {
        ll n = pos.size();
        vector<vector<ll>> dp(n + 1, vector<ll>(3));

        for (int i = n - 1; i >= 0; i--) {
            int nxt = lower_bound(begin(pos), end(pos), pos[i] + gap) - begin(pos);
            int nnxt = lower_bound(begin(pos), end(pos), pos[i] + gap * 2) - begin(pos);

            dp[i][0] = max({dp[i + 1][0], rvn[i] + dp[nxt][0], rvn[i] + dp[nnxt][1]});

            dp[i][1] = max(dp[i + 1][1], 1LL * rvn[i] * boost + dp[nnxt][2]);

            dp[i][2] = max(dp[i + 1][2], rvn[i] + dp[nxt][2]);
        }

        return max(dp[0][0], dp[0][1]);
    }
};