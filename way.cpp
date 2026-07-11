#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m, s;
    if (cin >> n >> m >> s) {
        vector<vector<pair<int, int>>> adj(n + 1);
        for (int i = 0; i < m; ++i) {
            int u, v, w;
            cin >> u >> v >> w;
            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }

        vector<int> d(n + 1, 0);
        priority_queue<pair<int, int>> pq;

        d[s] = 2e9;
        pq.push({2e9, s});

        while (!pq.empty()) {
            auto [width, u] = pq.top();
            pq.pop();

            if (width < d[u]) continue;

            for (auto& edge : adj[u]) {
                int v = edge.first;
                int w = edge.second;
                int new_width = min(d[u], w);

                if (new_width > d[v]) {
                    d[v] = new_width;
                    pq.push({d[v], v});
                }
            }
        }

        for (int i = 1; i <= n; ++i) {
            if (i == s) {
                cout << -1 << (i == n ? "" : " ");
            } else {
                cout << d[i] << (i == n ? "" : " ");
            }
        }
        cout << "\n";
    }
    return 0;
}