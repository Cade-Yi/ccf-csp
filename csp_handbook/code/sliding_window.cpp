#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    ll limit;
    if (!(cin >> n >> limit)) return 0;
    vector<ll> values(n);
    for (int i = 0; i < n; ++i) cin >> values[i];
    int left = 0, best = 0;
    ll sum = 0;
    for (int right = 0; right < n; ++right) {
        sum += values[right];
        while (left <= right && sum > limit) sum -= values[left++];
        best = max(best, right - left + 1);
    }
    cout << best << '\n';
    return 0;
}

