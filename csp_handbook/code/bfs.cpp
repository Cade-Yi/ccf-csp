#include <bits/stdc++.h>
using namespace std;

const int DR[4] = {-1, 0, 1, 0};
const int DC[4] = {0, 1, 0, -1};

bool inside(int row, int col, int rows, int cols) {
    return 0 <= row && row < rows && 0 <= col && col < cols;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int rows, cols;
    if (!(cin >> rows >> cols)) return 0;
    vector<string> grid(rows);
    for (int row = 0; row < rows; ++row) cin >> grid[row];
    vector<vector<int> > distance(rows, vector<int>(cols, -1));
    queue<pair<int, int> > pending;
    pending.push(make_pair(0, 0));
    distance[0][0] = 0;
    while (!pending.empty()) {
        int row = pending.front().first;
        int col = pending.front().second;
        pending.pop();
        for (int direction = 0; direction < 4; ++direction) {
            int next_row = row + DR[direction];
            int next_col = col + DC[direction];
            if (!inside(next_row, next_col, rows, cols)) continue;
            if (grid[next_row][next_col] == '#') continue;
            if (distance[next_row][next_col] != -1) continue;
            distance[next_row][next_col] = distance[row][col] + 1;
            pending.push(make_pair(next_row, next_col));
        }
    }
    cout << distance[rows - 1][cols - 1] << '\n';
    return 0;
}

