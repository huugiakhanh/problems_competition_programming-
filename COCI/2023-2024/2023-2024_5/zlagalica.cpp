#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<char> boja(25);
    vector<pair<int, int>> dim(25), iza(25);
    vector<int> red;

    for (int i = 1; i <= n; i++) {
        char b;
        int r, s, u, d;
        cin >> b >> r >> s >> u >> d;
        boja[i] = b;
        dim[i] = {r, s};
        iza[i] = {u, d};
    }

    red.resize(n);
    for (int i = 0; i < n; i++)
        cin >> red[i];

    vector<vector<int>> L(203, vector<int>(203, 0));

    int tr = 201, ts = 0;
    int mr = 201, ms = 0;

    for (int ind : red) {
        for (int i = tr; i > tr - dim[ind].first; i--) {
            for (int j = ts; j < ts + dim[ind].second; j++) {
                L[i][j] = ind;
            }
        }

        mr = min(mr, tr - (dim[ind].first - 1));
        ms = max(ms, ts + (dim[ind].second - 1));

        if (iza[ind].first == 0) {
            tr -= dim[ind].first;
            ts += iza[ind].second - 1;
        } else {
            ts += dim[ind].second;
            tr -= dim[ind].first - iza[ind].second;
        }
    }

    cout << 201 - mr + 1 << ' ' << ms + 1 << '\n';

    boja[0] = '.';

    for (int i = mr; i <= 201; i++) {
        for (int j = 0; j <= ms; j++) {
            cout << boja[L[i][j]];
        }
        cout << '\n';
    }

    return 0;
}