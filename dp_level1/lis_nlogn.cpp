#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    int arr[n];
    int insertedat[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<int> lis;
    for (int i = 0; i < n; i++) {
        if (lis.empty() || lis.back() < arr[i]) {
            lis.push_back(arr[i]);
            // Position where arr[i] was inserted
            insertedat[i] = lis.size();
        } else {
            auto it = lower_bound(lis.begin(), lis.end(), arr[i]);
            *it = arr[i];
            insertedat[i] = it - lis.begin() + 1;
        }
    }
    cout << "Length of LIS = " << lis.size() << endl;
    // Print LIS
    vector<int> ans;
    int pos = lis.size();
    for (int i = n - 1; i >= 0; i--) {
        if (insertedat[i] == pos) {
            ans.push_back(arr[i]);
            pos--;
        }
    }
    reverse(ans.begin(), ans.end());
    cout << "LIS: ";
    for (int x : ans) {
        cout << x << " ";
    }
    cout << endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}