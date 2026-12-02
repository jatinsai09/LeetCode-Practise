class DSU {
public:
    vector<int> parent, size;
    DSU (int n) {
        parent.resize(n);
        size.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }

    int find(int u) {
        if (parent[u] == u) {
            return u;
        }

        return parent[u] = find(parent[u]);
    }

    bool unite(int u, int v) {
        int pu = find(u), pv = find(v);

        if (pu == pv) {
            return false;
        }

        if (size[pu] < size[pv]) {
            swap(pu, pv);
        }

        size[pu] += size[pv];
        parent[pv] = pu;

        return true;
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        DSU dsu(n);

        for (auto &p: pairs) {
            dsu.unite(p[0], p[1]);
        }

        vector<vector<char>> grps(n);
        for (int i = 0; i < n; i++) {
            grps[dsu.find(i)].push_back(s[i]);
        }

        for (int i = 0; i < n; i++) {
            if (grps.empty()) {
                continue;
            }

            sort(rbegin(grps[i]), rend(grps[i]));
        }

        string res = "";
        for (int i = 0; i < n; i++) {
            int pi = dsu.find(i);
            res += grps[pi].back();
            grps[pi].pop_back();
        }

        return res;
    }
};