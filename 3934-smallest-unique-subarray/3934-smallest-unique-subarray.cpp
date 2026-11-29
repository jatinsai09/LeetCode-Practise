class Solution {
#define ll long long int
const ll MOD = 1e9 + 7;
public:
    int smallestUniqueSubarray(vector<int>& a) {
        ll n = a.size(), mx = a[0];

        for (auto &i: a) {
            mx = max(mx, 1LL * i);
        }

        ll b = mx + 1;

        function<bool(int)> f = [&](int sz) -> bool {
            ll h = 0, p = 1;
            unordered_map<ll, ll> f;

            for (int i = 0; i < sz; i++) {
                h = (h * b + a[i]) % MOD;
                if (i) {
                    p = (p * b) % MOD;
                }
            }
            f[h]++;

            
            for (int i = sz; i < n; i++) {
                h = (h - (p * a[i - sz]) % MOD + MOD) % MOD;
                h = (h * b + a[i]) % MOD;
                f[h]++;
            }

            for (auto &[h, cnt]: f) {
                if (cnt == 1) {
                    return true;
                }
            }
            return false;
        };

        ll l = 1, r = n, m;
        while (l <= r) {
            m = l + (r - l) / 2;

            if (f(m)) {
                r = m - 1;
            } else {
                l = m + 1;
            }
        } 

        return l;
    }
};