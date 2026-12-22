#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    vector<int> bigger(n, -1), smaller(n, -1);
    stack<int> big, sml;                 // store values

    for (int i = n - 1; i >= 0; i--) {   // right to left
        // next greater
        while (!big.empty() && big.top() <= a[i]) big.pop();
        if (!big.empty()) bigger[i] = big.top();
        big.push(a[i]);

        // next smaller
        while (!sml.empty() && sml.top() >= a[i]) sml.pop();
        if (!sml.empty()) smaller[i] = sml.top();
        sml.push(a[i]);
    }

    for (int x : bigger) cout << x << " ";
    cout << "\n";
    for (int x : smaller) cout << x << " ";
    cout << "\n";
}