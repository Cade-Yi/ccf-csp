#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int INF = 0x3f3f3f3f;
const ll LINF = (1LL << 60);
const int DR[4] = {-1, 0, 1, 0};
const int DC[4] = {0, 1, 0, -1};

bool inside(int row, int col, int rows, int cols) {
    return 0 <= row && row < rows && 0 <= col && col < cols;
}

ll gcd_ll(ll a, ll b) {
    a = llabs(a);
    b = llabs(b);
    while (b != 0) {
        ll temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

ll lcm_ll(ll a, ll b) {
    if (a == 0 || b == 0) return 0;
    return llabs(a / gcd_ll(a, b) * b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 在这里读取输入并求解。
    cout << fixed << setprecision(6);
    return 0;
}

