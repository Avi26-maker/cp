#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> g;
vector<int> vis, topo;
int dp[100100];

// Topological sort using DFS
void dfs(int node) {
    vis[node] = 1;

    for (auto v : g[node]) {
        if (!vis[v]) {
            dfs(v);
        }
    }

    topo.push_back(node);
}

// Longest path starting at node using memoization
int rec(int node) {
    if (dp[node] != -1)
        return dp[node];

    int ans = 1;

    for (auto v : g[node]) {
        ans = max(ans, 1 + rec(v));
    }

    return dp[node] = ans;
}

signed main() {
    int n, m;
    cin >> n >> m;

    g.resize(n + 1);
    vis.assign(n + 1, 0);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
    }

    memset(dp, -1, sizeof(dp));

    int final = 0;

    for (int i = 1; i <= n; i++) {
        final = max(final, rec(i));
    }

    cout << final << endl;

    return 0;
}