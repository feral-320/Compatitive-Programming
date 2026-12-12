// In The Name Of GOD.
// The Pain Or Pleasant Of What You DO Doesn't LAST...

#include <bits/stdc++.h>
typedef long long ll;
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int n, k;
    cin >> n >> k;

    vector<ll> v(n);
    vector<int> st(n);

    for (auto &x : v) cin >> x;
    for (auto &x : st) cin >> x;

    ll ans = 0, cur = 0, best = 0;

    for (int i = 0; i < n; i++) {
        if (st[i]) {
            ans += v[i];
        } else if (i < k) {
            cur += v[i];
        }
    }

    best = cur;
    
    for (int i = k; i < n; i++) {
        if (!st[i])
            cur += v[i];

        if (!st[i - k])
            cur -= v[i - k];

        best = max(best, cur);
    }

    cout << ans + best << '\n';

    return 0;
}
