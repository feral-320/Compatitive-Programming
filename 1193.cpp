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

    vector<string> v(n);
    vector<vector<char>> parent(n, vector<char> (m, 'z'));
    pair<int, int> pos_a, pos_b;
    queue<pair<int, int>> q;

    for (auto &b : v) cin >> b;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (v[i][j] == 'A') pos_a = {i, j};
            if (v[i][j] == 'B') pos_b = {i, j};
        }
    }

    q.push(pos_a);

    while (!q.empty()) {
        pair<int, int> pos = q.front();

        if (pos == pos_b) break;


            char left = 'z', right = 'z', up = 'z', down = 'z';

            if (pos.first + 1 < n) down = v[pos.first + 1][pos.second];
            if (pos.first - 1 >= 0) up = v[pos.first - 1][pos.second];
            if (pos.second + 1 < m) right = v[pos.first][pos.second + 1];
            if (pos.second - 1 >= 0) left = v[pos.first][pos.second - 1];

            if ((down != 'z' && down == '.' || down == 'B') && parent[pos.first + 1][pos.second] == 'z') {
                q.push({pos.first + 1, pos.second});
                parent[pos.first + 1][pos.second] = 'U';
            }
            if ((up != 'z' && up == '.' || up == 'B') && parent[pos.first - 1][pos.second] == 'z') {
                q.push({pos.first - 1, pos.second});
                parent[pos.first - 1][pos.second] = 'D';
            }
            if ((right != 'z' && right == '.' || right == 'B') && parent[pos.first][pos.second + 1] == 'z') {
                q.push({pos.first, pos.second + 1});
                parent[pos.first][pos.second + 1] = 'L';
            }
            if ((left != 'z' && left == '.' || left == 'B') && parent[pos.first][pos.second - 1] == 'z') {
                q.push({pos.first, pos.second - 1});
                parent[pos.first][pos.second - 1] = 'R';
            }

        q.pop();
    }
    if (parent[pos_b.first][pos_b.second] == 'z') {
        cout << "NO" << '\n';
        return 0;
    }

    string ans;

    for (pair x = pos_b; x != pos_a;) {
        if (parent[x.first][x.second] == 'U') {
            x = {x.first - 1, x.second};
            ans.push_back('D');
        }
        else if (parent[x.first][x.second] == 'D') {
            ans.push_back('U');
            x = {x.first + 1, x.second};
        }
        else if (parent[x.first][x.second] == 'L') {
            ans.push_back('R');
            x = {x.first, x.second - 1};
        }
        else if (parent[x.first][x.second] == 'R') {
            ans.push_back('L');
            x = {x.first, x.second + 1};
        }
    }

    reverse(ans.begin(), ans.end());

    cout << "YES\n" << ans.size() << '\n' << ans << '\n';
    return 0;
}
