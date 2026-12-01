class Solution {
#define ll long long int
public:
    ll gcd(ll x, ll y) {
        if (y == 0) {
            return x;
        }

        return gcd(y, x % y);
    }
    ll lcm(ll x, ll y) {
        return (x / gcd(x, y)) * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ll lab = lcm(a, b), lbc = lcm(b, c), lac = lcm(a, c);
        ll labc = lcm(lab, c);

        auto count = [&](ll m) -> ll {
            return (
                m / a + m / b + m / c
                - m / lab - m / lbc - m / lac
                + m / labc
            );
        };

        ll l = 1, r = 1e9 * 2, m;
        while (l < r) {
            m = l + (r - l) / 2;

            if (count(m) < n) {
                l = m + 1;
            } else {
                r = m;
            }
        }

        return r;
    }
};