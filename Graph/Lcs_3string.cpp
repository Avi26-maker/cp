#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
void init() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}
string str1, str2, str3;
int dp[101][101][101];
int longestCommonSubsequence(int i, int j, int k) {
    // Base Case
    if (i == str1.size() || j == str2.size() || k == str3.size()) {
        return 0;
    }
    // Return memoized result
    if (dp[i][j][k] != -1) return dp[i][j][k];
    int result = 0;
    // Match
    if (str1[i] == str2[j] && str2[j] == str3[k]) {
        result = 1 + longestCommonSubsequence(i + 1, j + 1, k + 1);
    }
    // Mismatch
    else {
        result = max({longestCommonSubsequence(i + 1, j, k),
                      longestCommonSubsequence(i, j + 1, k),
                      longestCommonSubsequence(i, j, k + 1)});
    }
    return dp[i][j][k] = result;
}
void solve() {
    cin >> str1 >> str2 >> str3;
    // Reset DP table for each testcase
    memset(dp, -1, sizeof(dp));
    cout << longestCommonSubsequence(0, 0, 0) << endl;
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