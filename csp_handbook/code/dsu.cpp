#include <bits/stdc++.h>
using namespace std;

class DisjointSet {
public:
    explicit DisjointSet(int n) : parent(n + 1), size(n + 1, 1) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int node) {
        if (parent[node] == node) return node;
        return parent[node] = find(parent[node]);
    }

    bool unite(int left, int right) {
        left = find(left);
        right = find(right);
        if (left == right) return false;
        if (size[left] < size[right]) swap(left, right);
        parent[right] = left;
        size[left] += size[right];
        return true;
    }

private:
    vector<int> parent;
    vector<int> size;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, operation_count;
    if (!(cin >> n >> operation_count)) return 0;
    DisjointSet dsu(n);
    while (operation_count-- > 0) {
        int type, left, right;
        cin >> type >> left >> right;
        if (type == 1) dsu.unite(left, right);
        else cout << (dsu.find(left) == dsu.find(right)) << '\n';
    }
    return 0;
}

