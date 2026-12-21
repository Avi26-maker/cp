#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<int>> adj;
vector<int> color;   // -1 = unvisited, 0 / 1 = two colours

// returns false if an odd cycle is found in this component
bool bfs(int start) {
    queue<int> q;
    color[start] = 0;
    q.push(start);

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : adj[u]) {
            if (color[v] == -1) {
                color[v] = 1 - color[u];
                q.push(v);
            } else if (color[v] == color[u]) {
                return false;   // same colour on an edge -> odd cycle
            }
        }
    }
    return true;
}

int main() {
    cin >> n >> m;
    adj.resize(n + 1);
    color.assign(n + 1, -1);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    bool ok = true;
    for (int i = 1; i <= n; i++) {
        if (color[i] == -1) {
            if (!bfs(i)) {
                ok = false;
                break;
            }
        }
    }

    cout << (ok ? "YES" : "NO") << endl;
}