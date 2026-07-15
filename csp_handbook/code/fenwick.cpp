#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

class FenwickTree {
public:
    explicit FenwickTree(int n) : tree(n + 1, 0) {}

    void add(int index, ll delta) {
        for (int i = index; i < static_cast<int>(tree.size()); i += i & -i) {
            tree[i] += delta;
        }
    }

    ll prefix_sum(int index) const {
        ll result = 0;
        for (int i = index; i > 0; i -= i & -i) result += tree[i];
        return result;
    }

private:
    vector<ll> tree;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, operation_count;
    if (!(cin >> n >> operation_count)) return 0;
    FenwickTree tree(n);
    while (operation_count-- > 0) {
        int type, left, right;
        cin >> type >> left >> right;
        if (type == 1) tree.add(left, right);
        else cout << tree.prefix_sum(right) - tree.prefix_sum(left - 1) << '\n';
    }
    return 0;
}

