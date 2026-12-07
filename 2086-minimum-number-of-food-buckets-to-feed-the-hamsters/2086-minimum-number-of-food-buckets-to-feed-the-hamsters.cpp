class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size(), req = 0; 
        vector<int> vis(n);

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == '.') {
                continue;
            }

            if (i && vis[i - 1]) {
                continue;
            }

            if (i + 1 < n && hamsters[i + 1] == '.') {
                vis[i + 1] = 1;
                req++;
            } else if (i && hamsters[i - 1] == '.') {
                vis[i - 1] = 1;
                req++;
            } else {
                return -1;
            }
        }
        return req;
    }
};