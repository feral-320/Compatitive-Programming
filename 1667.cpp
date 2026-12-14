// In The Name Of GOD.
// The Pain Or Pleasant Of What You DO Doesn't LAST...

#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;

    vector<vector<int>> v(n + 1);
    vector<int> parent(n + 1, -1);
    queue<int> q;
    parent[1] = 1;
    while (m--) {
        int a, b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }
    q.push(1);
    // Main BFS Structure.

    while (!q.empty()) { // Important Part For Checking Every Possible Move From 1 To N.
        int x = q.front();
        q.pop();

        for (int i : v[x]) {
            if (parent[i] == -1) {
                parent[i] = x;
                q.push(i);
            }
        }
    }
    if (parent[n] == -1) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    vector<int> ans;

    for (int x = n; x != 1; x = parent[x])
        ans.push_back(x);
    ans.push_back(1);
    reverse(ans.begin(), ans.end());

    cout << ans.size() << '\n';

    for (int i : ans) cout << i << ' ';
    cout << '\n';

    return 0;
}
