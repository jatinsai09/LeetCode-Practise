class Solution {
#define ll long long int
const ll MOD = 1e9 + 7;
public:
    int countValidStrings(int n, int k) {
        ll got = 1;
        for (int i = 0; i < n; i++) {
            if (i < k) {
                got = (got * 26) % MOD;
            } else {
                got = (got * 25) % MOD;
            }
        }
        return got;
    }
};