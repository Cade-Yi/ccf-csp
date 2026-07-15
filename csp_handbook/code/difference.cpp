#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, operation_count;
    if (!(cin >> n >> operation_count)) return 0;
    vector<ll> difference(n + 2, 0);
    for (int i = 1; i <= n; ++i) {
        ll value;
        cin >> value;
        difference[i] += value;
        difference[i + 1] -= value;
    }
    while (operation_count-- > 0) {
        int left, right;
        ll delta;
        cin >> left >> right >> delta;
        difference[left] += delta;
        difference[right + 1] -= delta;
    }
    ll current = 0;
    for (int i = 1; i <= n; ++i) {
        current += difference[i];
        cout << current << (i == n ? '\n' : ' ');
    }
    return 0;
}

