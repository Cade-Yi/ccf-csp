#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll INF = (1LL << 60);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, source;
    if (!(cin >> n >> m >> source)) return 0;
    vector<vector<pair<int, int> > > graph(n + 1);
    for (int i = 0; i < m; ++i) {
        int u, v, weight;
        cin >> u >> v >> weight;
        graph[u].push_back(make_pair(v, weight));
        graph[v].push_back(make_pair(u, weight));
    }
    vector<ll> distance(n + 1, INF);
    typedef pair<ll, int> State;
    priority_queue<State, vector<State>, greater<State> > pending;
    distance[source] = 0;
    pending.push(make_pair(0, source));
    while (!pending.empty()) {
        ll current_distance = pending.top().first;
        int node = pending.top().second;
        pending.pop();
        if (current_distance != distance[node]) continue;
        for (size_t i = 0; i < graph[node].size(); ++i) {
            int next = graph[node][i].first;
            int weight = graph[node][i].second;
            if (distance[next] > current_distance + weight) {
                distance[next] = current_distance + weight;
                pending.push(make_pair(distance[next], next));
            }
        }
    }
    for (int node = 1; node <= n; ++node) {
        cout << (distance[node] == INF ? -1 : distance[node]);
        cout << (node == n ? '\n' : ' ');
    }
    return 0;
}

