#include <bits/stdc++.h>
using namespace std;

struct Record {
    int score;
    string name;
};

bool better(const Record &left, const Record &right) {
    if (left.score != right.score) return left.score > right.score;
    return left.name < right.name;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<Record> records(n);
    for (int i = 0; i < n; ++i) cin >> records[i].name >> records[i].score;
    sort(records.begin(), records.end(), better);
    for (size_t i = 0; i < records.size(); ++i) {
        cout << records[i].name << ' ' << records[i].score << '\n';
    }
    return 0;
}

