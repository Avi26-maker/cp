#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

// counts pairs i < j with a[i] > a[j] in [l, r), and sorts that range
ll inversions(vector<ll> &a, int l, int r) {
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    ll res = inversions(a, l, mid) + inversions(a, mid, r);

    int i = l;
    for (int j = mid; j < r; j++) {
        while (i < mid && a[i] <= a[j]) i++;
        res += mid - i;
    }
    inplace_merge(a.begin() + l, a.begin() + mid, a.begin() + r);
    return res;
}

int main() {
    int n;
    ll k;
    cin >> n >> k;
    vector<ll> a(n);
    for (ll &x : a) cin >> x;

    ll lo = 1, hi = 1000000001;   // answer is in [lo, hi)
    while (hi - lo > 1) {
        ll mid = (lo + hi) / 2;

        vector<ll> s(n + 1, 0);
        for (int i = 0; i < n; i++) s[i + 1] = s[i] + a[i] - mid;

        if (inversions(s, 0, n + 1) < k) lo = mid;
        else hi = mid;
    }
    cout << lo << endl;
}