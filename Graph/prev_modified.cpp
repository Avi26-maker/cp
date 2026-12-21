#include <bits/stdc++.h>
using namespace std;
int n;
string t = "0100";
int dp[100100][16];
int rec(int level, int lastthree) {
    // Base case
    if (level == n)
        return 1;
    // Memoization
    if (dp[level][lastthree] != -1)
        return dp[level][lastthree];
    int ans = 0;
    // Don't allow 0100
    if (level >= 3 && lastthree == 2) {
        // Cannot add 0 because 010 + 0 = 0100
        ans += rec(level + 1, 5);  // Add 1 only
    } else {
        // Add 0
        ans += rec(level + 1, ((lastthree << 1) & 7));
        // Add 1
        ans += rec(level + 1, (((lastthree << 1) | 1) & 7));
    }
    return dp[level][lastthree] = ans;
}
int main() {
    cin >> n;
    memset(dp, -1, sizeof(dp));
    cout << rec(0, 0) << endl;
    return 0;
}