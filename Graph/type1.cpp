#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int n, x, k;
vector<int> t;
vector<long long> s;
vector<vector<vector<long long>>> dp;

long long rec(int level, int timeTaken, int itemsTaken) {
    // 1. Pruning is done before each take call below.
    // Every call therefore has feasible resource totals.

    // 2. Base case: no problems remain.
    if (level == n) {
        return 0;
    }

    // 3. Cache check: all three arguments identify the state.
    if (dp[level][timeTaken][itemsTaken] != -1) {
        return dp[level][timeTaken][itemsTaken];
    }

    // 4. Transitions.
    // Choice 1: skip this problem.
    long long ans = rec(level + 1, timeTaken, itemsTaken);

    // Choice 2: take it only if both budgets allow it.
    if (t[level] <= x - timeTaken && itemsTaken < k) {
        ans = max(ans,
                  s[level] + rec(level + 1,
                                 timeTaken + t[level],
                                 itemsTaken + 1));
    }

    // 5. Save and return.
    dp[level][timeTaken][itemsTaken] = ans;
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    t.resize(n);
    s.resize(n);
    for (int i = 0; i < n; ++i) {
        cin >> t[i] >> s[i];
    }
    cin >> x >> k;

    k = min(k, n);
    dp.assign(n, vector<vector<long long>>(
                     x + 1, vector<long long>(k + 1, -1)));

    cout << rec(0, 0, 0) << '\n';
    return 0;
}
