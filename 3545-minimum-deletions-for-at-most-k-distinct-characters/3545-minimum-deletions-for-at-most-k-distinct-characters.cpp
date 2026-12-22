class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size(), got = 0;
        
        vector<int> f(26);
        for (auto &c : s) {
            if (++f[c - 'a'] == 1) {
                got++;
            }
        }

        if (got <= k) {
            return 0;
        }

        sort(begin(f), end(f));
        
        int res = 0;
        for (auto &i: f) {
            if (i) {
                res += i;
                got--;
            }
            if (got == k) {
                break;
            }
        }
        return res;
    }
};