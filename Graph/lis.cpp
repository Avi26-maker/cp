#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int mod = 1e9 + 7;
void init() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}
void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<int> dp(n, 1);
    vector<int> cnt(n, 1);
    int lis = 1;
    // Form 2: DP Ending At index i
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (arr[j] < arr[i]) {
                // Scenario A: Strictly longer subsequence found
                if (dp[i] < 1 + dp[j]) {
                    dp[i] = 1 + dp[j];
                    cnt[i] = cnt[j];
                }
                // Scenario B: Another subsequence of the same max length found
                else if (dp[i] == dp[j] + 1) {
                    cnt[i] += cnt[j];
                    cnt[i] %= mod;
                }
            }
        }
        // Keep track of the global maximum LIS length
        lis = max(lis, dp[i]);
    }
    int ans = 0;
    // Sum up the counts of all subsequences that achieve the max LIS length
    for (int i = 0; i < n; i++) {
        if (dp[i] == lis) {
            ans += cnt[i];
            ans %= mod;
        }
    }
    cout << ans << endl;
}
int32_t main() {
    init();
    int _t = 1;
    cin >> _t;
    while (_t--) {
        solve();
    }
    return 0;
}