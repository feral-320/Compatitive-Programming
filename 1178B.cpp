// In The Name Of GOD.
// The Pain Or Pleasant Of What You DO Doesn't LAST...
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve() {
    string s;
    cin >> s;

    ll n = s.length(), ans = 0;
    vector<int> ps(n);

    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1] && s[i] == 'v') ps[i]++;
        ps[i] += ps[i - 1];
    }
    for (int i = 0; i < n; i++) {
        if (s[i] == 'o')
            ans += ps[i] * (ps[n - 1] - ps[i]);
    }
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
