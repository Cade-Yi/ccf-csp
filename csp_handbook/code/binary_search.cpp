#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

bool feasible(ll answer, const vector<ll> &values, ll limit) {
    ll used = 0;
    for (size_t i = 0; i < values.size(); ++i) {
        used += (values[i] + answer - 1) / answer;
        if (used > limit) return false;
    }
    return used <= limit;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    ll limit;
    if (!(cin >> n >> limit)) return 0;
    vector<ll> values(n);
    ll left = 1, right = 1;
    for (int i = 0; i < n; ++i) {
        cin >> values[i];
        right = max(right, values[i]);
    }
    while (left < right) {
        ll middle = left + (right - left) / 2;
        if (feasible(middle, values, limit)) right = middle;
        else left = middle + 1;
    }
    cout << left << '\n';
    return 0;
}

