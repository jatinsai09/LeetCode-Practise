class Solution {
#define ll long long int
public:
    long long findPermutationDifference(string s, string t) {
        ll n = s.size();

        vector<vector<ll>> ind(26);
        for (int i = n - 1; i >= 0; i--) {
            ind[s[i] - 'a'].push_back(i);
        }

        ll res = 0;
        for (int i = 0; i < n; i++) {
            int j = ind[t[i] - 'a'].back();
            ind[t[i] - 'a'].pop_back();

            res += abs(i - j);
        }

        return res;
    }
};