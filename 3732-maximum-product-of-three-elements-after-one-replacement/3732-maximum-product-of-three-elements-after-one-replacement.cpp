class Solution {
#define ll long long
public:
    long long maxProduct(vector<int>& a) {
        ll n = a.size(), mod = 1e9 + 7;
        sort(begin(a), end(a));


        ll r1 = 1e5, r2 = 1e5, r3 = 1e5;
        r1 *= a[0];
        r1 *= a[n - 1];
        r1 = abs(r1);

        r3 *= a[0];
        r3 *= a[1];
        r3 = abs(r3);
        
        r2 *= a[n - 1];
        r2 *= a[n - 2];
        r2 = abs(r2);

        return max({r1, r2, r3});
    }
};