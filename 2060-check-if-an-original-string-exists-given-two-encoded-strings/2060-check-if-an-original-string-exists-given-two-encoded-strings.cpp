class Solution {
    string s1, s2;
    int n, m;
    bool dp[41][41][2000];
public:
    bool f(int i, int j, int bal) {
        if (i == n && j == m) {
            return bal == 0;
        }

        if (dp[i][j][bal + 1000]) {
            return false;
        }

        dp[i][j][bal + 1000] = 1;

        if (i < n && isdigit(s1[i])) {
            int got = 0;
            for (int k = i; k < min(i + 3, n); k++) {
                if (!isdigit(s1[k])) {
                    break;
                }

                got = got * 10 + (s1[k] - '0');

                if (f(k + 1, j, bal + got)) {
                    return true;
                }
            }
            return false;
        }

        if (j < m && isdigit(s2[j])) {
            int got = 0;
            for (int k = j; k < min(j + 3, m); k++) {
                if (!isdigit(s2[k])) {
                    break;
                }

                got = got * 10 + (s2[k] - '0');

                if (f(i, k + 1, bal - got)) {
                    return true;
                }
            }
            return false;
        }

        if (bal < 0 && i < n) {
            return f(i + 1, j, bal + 1);
        }

        if (bal > 0 && j < m) {
            return f(i, j + 1, bal - 1);
        }

        if (bal == 0 && i < n && j < m) {
            if (s1[i] == s2[j]) {
                return f(i + 1, j + 1, bal);
            }
        }

        return false;
    }

    bool possiblyEquals(string a, string b) {
        n = a.size(), m = b.size();

        s1 = a;
        s2 = b;

        memset(dp, 0, sizeof(dp));

        return f(0, 0, 0);
    }
};