// In The Name Of GOD.
// The Pain Or Pleasant Of What You DO Doesn't LAST...

#include <bits/stdc++.h>
typedef long long ll;
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n, k;
        string s;
        cin >> n >> k >> s;

        const int INF = 1e9;
        vector<int> nxt(n + 1, INF);
        for (int i = n - 1; i >= 0; i--)
            nxt[i] = (s[i] == '1') ? i : nxt[i + 1];

        int l = -INF, ans = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == '1') l = i;
            else if (i - l > k && nxt[i] - i > k) {
                ans++;
                l = i;
            }
        }
        cout << ans << '\n';
    }

    return 0;
}
