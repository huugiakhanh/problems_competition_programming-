#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> l(m);
    for (int i = 0; i < m; i++)
        cin >> l[i];

    int broj = 0;
    bool ok = true;

    if (m > n) {
        cout << "NE\n";
        return 0;
    }

    for (int x : l) {
        if (x < 4)
            ok = false;
        broj += x / 4;
    }

    if (!ok || broj < n)
        cout << "NE\n";
    else
        cout << "DA\n";

    return 0;
}