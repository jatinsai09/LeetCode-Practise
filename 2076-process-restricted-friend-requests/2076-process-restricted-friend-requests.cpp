class DSU {
public:
    vector<int> parent, size;
    DSU(int n) {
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
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<bool> res;

        DSU dsu(n);

        for (auto &e: requests) {
            int u = e[0], v = e[1];
            int pu = dsu.find(u), pv = dsu.find(v);

            if (pu == pv) {
                res.push_back(true);
                continue;
            }

            bool can = true;
            for (auto &rt: restrictions)  {
                int x = rt[0], y = rt[1];

                int px = dsu.find(x), py = dsu.find(y);
                
                if ((x != u && x != v) && (y != u && y != v)) {
                    if ((px == pv && py == pu) || (px == pu && py == pv)) {
                        can = false;
                        break;
                    }
                    continue;
                }

                if ((u == x && pv == py) || (u == y && pv == px)) {
                    can = false;
                    break;
                }

                if ((v == x && pu == py) || (v == y && pu == px)) {
                    can = false;
                    break;
                }
            }

            res.push_back(can);
            if (can) {
                dsu.unite(u, v);
            }
        }

        return res;
    }
};