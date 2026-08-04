#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;

    vector<int> x(k), r(k), t(k);

    for (int i = 0; i < k; i++) {
        cin >> x[i] >> r[i] >> t[i];
    }

    int br = 0;

    for (int i = 1; i <= m; i++) {
        bool prezivio = true;

        for (int j = 0; j < k; j++) {
            int lj = max(x[j] - r[j], 1);
            int rj = min(x[j] + r[j], n);
            int poz = t[j] - i + 1;

            if (poz >= lj && poz <= rj) {
                prezivio = false;
            }
        }

        if (prezivio) {
            br++;
        }
    }

    cout << br << '\n';

    return 0;
}