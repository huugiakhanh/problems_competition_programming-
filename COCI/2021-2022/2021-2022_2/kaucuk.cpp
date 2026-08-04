#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> c(3, 0);

    for (int i = 0; i < n; i++) {
        string level, label;
        cin >> level >> label;

        int lvl = 0;
        size_t pos = 0;
        while ((pos = level.find("sub", pos)) != string::npos) {
            lvl++;
            pos += 3;
        }

        c[lvl]++;

        for (int j = 0; j <= lvl; j++) {
            if (j != 0)
                cout << '.';
            cout << c[j];
        }

        cout << ' ' << label << '\n';

        for (int j = lvl + 1; j < 3; j++)
            c[j] = 0;
    }

    return 0;
}