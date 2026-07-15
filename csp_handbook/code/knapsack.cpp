#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int item_count, capacity;
    if (!(cin >> item_count >> capacity)) return 0;
    vector<ll> best(capacity + 1, 0);
    for (int item = 0; item < item_count; ++item) {
        int cost;
        ll value;
        cin >> cost >> value;
        // 0/1 背包必须倒序；完全背包改为正序。
        for (int current = capacity; current >= cost; --current) {
            best[current] = max(best[current], best[current - cost] + value);
        }
    }
    cout << best[capacity] << '\n';
    return 0;
}

