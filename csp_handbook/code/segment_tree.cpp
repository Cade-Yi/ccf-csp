#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

class SegmentTree {
public:
    explicit SegmentTree(int n) : n(n), sum(4 * n + 4, 0), lazy(4 * n + 4, 0) {}

    void add(int left, int right, ll delta) { add(1, 1, n, left, right, delta); }
    ll query(int left, int right) { return query(1, 1, n, left, right); }

private:
    int n;
    vector<ll> sum;
    vector<ll> lazy;

    void apply(int node, int left, int right, ll delta) {
        sum[node] += delta * (right - left + 1);
        lazy[node] += delta;
    }

    void push(int node, int left, int right) {
        if (lazy[node] == 0 || left == right) return;
        int middle = (left + right) / 2;
        apply(node * 2, left, middle, lazy[node]);
        apply(node * 2 + 1, middle + 1, right, lazy[node]);
        lazy[node] = 0;
    }

    void add(int node, int left, int right, int ql, int qr, ll delta) {
        if (ql <= left && right <= qr) {
            apply(node, left, right, delta);
            return;
        }
        push(node, left, right);
        int middle = (left + right) / 2;
        if (ql <= middle) add(node * 2, left, middle, ql, qr, delta);
        if (middle < qr) add(node * 2 + 1, middle + 1, right, ql, qr, delta);
        sum[node] = sum[node * 2] + sum[node * 2 + 1];
    }

    ll query(int node, int left, int right, int ql, int qr) {
        if (ql <= left && right <= qr) return sum[node];
        push(node, left, right);
        int middle = (left + right) / 2;
        ll result = 0;
        if (ql <= middle) result += query(node * 2, left, middle, ql, qr);
        if (middle < qr) result += query(node * 2 + 1, middle + 1, right, ql, qr);
        return result;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, operation_count;
    if (!(cin >> n >> operation_count)) return 0;
    SegmentTree tree(n);
    while (operation_count-- > 0) {
        int type, left, right;
        cin >> type >> left >> right;
        if (type == 1) {
            ll delta;
            cin >> delta;
            tree.add(left, right, delta);
        } else {
            cout << tree.query(left, right) << '\n';
        }
    }
    return 0;
}
