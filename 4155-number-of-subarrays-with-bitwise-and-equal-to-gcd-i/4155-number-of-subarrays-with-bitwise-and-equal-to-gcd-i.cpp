class Solution {
#define ll long long int
public:
    long long countSubarrays(vector<int>& nums) {
        ll n = nums.size(), res = 0;

        vector<tuple<ll, ll, ll>> cur, prev;

        for (auto &i: nums) {
            cur.push_back({i, i, 1});
            for (auto &[g, a, f]: prev) {
                ll ng = gcd(g, i), na = a & i;

                auto last = cur.back();
                if (ng == get<0>(last) && na == get<1>(last)) {
                    get<2>(cur.back()) += f;
                } else {
                    cur.push_back({ng, na, f});
                }
            }

            for (auto &[g, a, f]: cur) {
                if (g == a) {
                    res += f;
                }
            }

            prev = cur;
            cur.clear();
        }

        return res;
    }
};