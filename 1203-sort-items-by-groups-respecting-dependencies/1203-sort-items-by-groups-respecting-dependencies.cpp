class Solution {
public:
    vector<int> topo(auto &adj, auto& in, int n) {
        queue<int> q;
        vector<int> got;

        for (int i = 0; i < n; i++) {
            if (in[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            got.push_back(u);

            for (auto &v: adj[u]) {
                if (--in[v] == 0) {
                    q.push(v);
                }
            }
        }

        if (got.size() != n) {
            return {};
        }

        return got;
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> adj(n), gadj(m);
        vector<int> in(n), gin(m);

        for (int i = 0; i < n; i++) {
            for (auto &j: beforeItems[i]) {
                adj[j].push_back(i);
                in[i]++;

                if (group[i] != group[j]) {
                    gadj[group[j]].push_back(group[i]);
                    gin[group[i]]++;
                }
            }
        }

        auto items = topo(adj, in, n);
        auto groups = topo(gadj, gin, m);

        if (items.empty() || groups.empty()) {
            return {};
        }

        unordered_map<int, vector<int>> mp;
        for (auto &i: items) {
            mp[group[i]].push_back(i);
        }

        vector<int> res; 

        for (auto &g: groups) {
            for (auto &i: mp[g]) {
                res.push_back(i);
            }
        }

        return res;
    }
};