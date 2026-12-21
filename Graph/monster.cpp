#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define F first
#define S second
using state = pair<int, int>;
const int INF = 100;
int n, m;
vector<vector<int>> arr;
vector<vector<int>> dis;
vector<vector<state>> par;
int dx[] = {0, 1, 0, -1};
int dy[] = {1, 0, -1, 0};
bool is_valid(int x, int y) {
    if (x >= 0 && x < n && y >= 0 && y < m && arr[x][y] != 1) {
        return true;
    }
    return false;
}
vector<state> neighbours(state node) {
    vector<state> neighs;
    for (int k = 0; k < 4; k++) {
        int x = node.F + dx[k];
        int y = node.S + dy[k];
        if (is_valid(x, y)) {
            neighs.push_back({x, y});
        }
    }
    return neighs;
}
void bfs(state st_node, state par) {
    dis[st_node.F][st_node.S] = 1;
    queue<state> q;
    q.push(st_node);
    while (!q.empty()) {
        state node = q.front();
        q.pop();
        for (state v : neighbours(node)) {
            if (dis[v.F][v.S] == INF) {
                dis[v.F][v.S] = dis[node.F][node.S] + 1;
                par[v.F][v.S] = node;
                q.push(v);
            }
        }
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> n >> m;
    arr.resize(n, vector<int>(m));
    dis.assign(n, vector<int>(m, INF));
    par.assign(n, vector<state>(m, {-1, -1}));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (dis[i][j] == INF && arr[i][j] == 0) {
                bfs({i, j}, {-1, -1});
            }
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << dis[i][j] << " ";
        }
        cout << endl;
    }
}