#include <bits/stdc++.h>
using namespace std;
int n;
string t = "0100";
int dp[100100][4];
int rec(int level, int match) {
    // base case
    if (level == n) {
        return 1;
    }
    // cache check
    if (dp[level][match] != -1) {
        return dp[level][match];
    }
    // transition
    int ans = 0;
    if (match == 0) {
        // Add 0 -> match 1
        // Add 1 -> match 0
        ans = rec(level + 1, 0) +
              rec(level + 1, 1);
    } else if (match == 1) {
        // Add 0 -> match 1
        // Add 1 -> match 2
        ans = rec(level + 1, 1) +
              rec(level + 1, 2);
    } else if (match == 2) {
        // Add 0 -> match 3
        // Add 1 -> match 0
        ans = rec(level + 1, 3) +
              rec(level + 1, 0);
    } else if (match == 3) {
        // Adding 0 creates 0100, so don't allow it.
        // Only add 1 -> match 0
        ans = rec(level + 1, 2);
    }
    return dp[level][match] = ans;
}
int main() {
    cin >> n;
    memset(dp, -1, sizeof(dp));
    cout << rec(0, 0) << endl;
    return 0;
}