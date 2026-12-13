// In The Name Of GOD.
// The Pain Or Pleasant Of What You DO Doesn't LAST...

#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

bool binary_search(int l, const vector<ll> &prefix_sum, int r, int s) {
    if (l == 0) {
        if (prefix_sum[r] <= s) return true;
        return false;
    }
    if (prefix_sum[r] - prefix_sum[l - 1] <= s) return true;
    return false;
}

void solve() {
    int n, s;
    cin >> n >> s;

    vector<int> v(n);
    for (int &i : v) cin >> i;

    vector<ll> prefix_sum(n);
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            if (v[i]) prefix_sum[i]++;
        }else {
            if (v[i]) prefix_sum[i]++;
            prefix_sum[i] += prefix_sum[i - 1];
        }
    }
    int ans = INT_MIN;

    if (prefix_sum[n - 1] == s) {
        cout << 0 << '\n';
        return;
    }
    if (prefix_sum[n - 1] < s) {
        cout << -1 << '\n';
        return;
    }

    for (int l = 0; l < n; l++) {

        int mi = l, mx = n - 1, r;
        while (mi <= mx) {
            int mid = (mi + mx) / 2;
            if (binary_search(l, prefix_sum, mid, s)) {
                 r = mid;
                mi = mid + 1;
            }else mx = mid - 1;
        }
        ans = max(r - l + 1, ans);


    }

    cout << n - ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        solve();
    }

    return 0;
}

