class Solution {
#define ll long long int
public:
    long long appealSum(string s) {
        ll n = s.size(), res = 0;
        vector<ll> prev(26, -1);

        for (ll i = 0; i < n; i++) {
            ll l = prev[s[i] - 'a'];

            res += (i - l) * (n - i);

            prev[s[i] - 'a'] = i;
        }
        
        return res;
    }
};