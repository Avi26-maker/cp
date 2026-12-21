#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> adjacency;   // graph
vector<int> color;               // 0 = unvisited, 1 = color A, 2 = color B
vector<set<int>> components;
int component_number = 0;
bool is_bipartite = true;

void dfs(int node, int c)
{
    color[node] = c;
    components[component_number].insert(node);
    for (auto ele : adjacency[node])
    {
        if (color[ele] == 0)
            dfs(ele, 3 - c);          // opposite color (1 <-> 2)
        else if (color[ele] == c)
            is_bipartite = false;     // neighbour has same color -> odd cycle
    }
}

void solve()
{
    int n, m;
    cin >> n >> m;
    adjacency.resize(n + 1);
    color.assign(n + 1, 0);
    components.resize(n + 1);

    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        adjacency[a].push_back(b);
        adjacency[b].push_back(a);
    }

    for (int i = 1; i <= n; i++)
    {
        if (color[i] == 0)
        {
            component_number++;
            dfs(i, 1);                // start each component with color 1
        }
    }

    if (is_bipartite)
    {
        cout << "YES, graph is bipartite\n";
        for (int i = 1; i <= n; i++)
            cout << "node " << i << " -> color " << color[i] << '\n';
    }
    else
        cout << "NO, graph is not bipartite\n";
}

signed main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    solve();
}