#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, query_count;
    if (!(cin >> n >> query_count)) return 0;
    vector<ll> prefix(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        ll value;
        cin >> value;
        prefix[i] = prefix[i - 1] + value;
    }
    while (query_count-- > 0) {
        int left, right;
        cin >> left >> right;
        cout << prefix[right] - prefix[left - 1] << '\n';
    }
    return 0;
}

