class Solution {
#define ll long long int
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        ll n = nums.size();

        vector<ll> pn(n + 1), pc(n + 1);
        for (int i = 1; i <= n; i++) {
            pn[i] = nums[i - 1] + pn[i - 1];
            pc[i] = cost[i - 1] + pc[i - 1];
        }

        vector<ll> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= i; j++) {
                dp[i] = min(dp[i], dp[j - 1] + 
                pn[i] * (pc[i] - pc[j - 1]) + (pc[n] - pc[j - 1]) * k);
            }
        }

        return dp[n];
    }
};