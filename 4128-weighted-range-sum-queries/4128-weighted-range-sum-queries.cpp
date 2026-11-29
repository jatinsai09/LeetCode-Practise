#define ll long long int
struct Node {
    ll sum = 0, wsum = 0;
};
class SegTree {
public:
    vector<Node> tree;
    SegTree(int n) {
        tree.resize(n * 4);
    }

    Node merge(Node& x, Node& y) {
        return {x.sum + y.sum, x.wsum + y.wsum};
    }

    void build(int id, int l, int r, auto& a) {
        if (l == r) {
            tree[id] = {a[l], 1LL * (l + 1) * a[l]};
            return;
        }

        int m = l + (r - l) / 2;

        build(id * 2 + 1, l, m, a);
        build(id * 2 + 2, m + 1, r, a);

        tree[id] = merge(tree[id * 2 + 1], tree[id * 2 + 2]); 
    }

    void update(int id, int l, int r, int ind, int val) {
        if (l == r) {
            tree[id] = {val, 1LL * (l + 1) * val};
            return;
        }

        int m = l + (r - l) / 2;

        if (ind <= m) {
            update(id * 2 + 1, l, m, ind, val);
        } else {
            update(id * 2 + 2, m + 1, r, ind, val);
        }

        tree[id] = merge(tree[id * 2 + 1], tree[id * 2 + 2]);
    }

    Node query(int id, int l, int r, int ql, int qr) {
        if (ql > r || qr < l) {
            return {0, 0};
        }

        if (ql <= l && r <= qr) {
            return tree[id];
        }

        int m = l + (r - l) / 2;

        Node left = query(id * 2 + 1, l, m, ql, qr);
        Node right = query(id * 2 + 2, m + 1, r, ql ,qr);

        return merge(left, right);
    }
};
class Solution {
public:
    vector<long long> rangeWeightedSum(vector<int>& a, vector<vector<int>>& queries) {
        int n = a.size();

        SegTree st(n);
        st.build(0, 0, n - 1, a);

        vector<ll> res;
        for (auto &q: queries) {
            if (q[0] == 1) {
                st.update(0, 0, n - 1, q[1], q[2]);
            } else {
                int l = q[1], r = q[2];
                Node got = st.query(0, 0, n - 1, l, r);

                res.push_back(got.wsum - l * got.sum);
            }
        }

        return res;
    }
};