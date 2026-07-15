#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;
    vector<vector<int> > graph(n + 1);
    vector<int> indegree(n + 1, 0);
    for (int i = 0; i < m; ++i) {
        int from, to;
        cin >> from >> to;
        graph[from].push_back(to);
        ++indegree[to];
    }
    priority_queue<int, vector<int>, greater<int> > ready;
    for (int node = 1; node <= n; ++node) {
        if (indegree[node] == 0) ready.push(node);
    }
    vector<int> order;
    while (!ready.empty()) {
        int node = ready.top();
        ready.pop();
        order.push_back(node);
        for (size_t i = 0; i < graph[node].size(); ++i) {
            int next = graph[node][i];
            if (--indegree[next] == 0) ready.push(next);
        }
    }
    if (static_cast<int>(order.size()) != n) {
        cout << "cycle\n";
        return 0;
    }
    for (int i = 0; i < n; ++i) cout << order[i] << (i + 1 == n ? '\n' : ' ');
    return 0;
}

