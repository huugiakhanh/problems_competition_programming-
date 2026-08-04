#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<int> rez(n, 0);

    for (int i = 0; i < k; i++) {
        int x, l;
        cin >> x >> l;

        int j = 1;
        int br = 0;

        while (br < x - 1) {
            if (rez[j] == 1)
                br++;
            j++;
        }

        rez[j + l - 1] = 1;
    }

    vector<int> duljine(n + 1, 0);
    int zadnji = 0;

    for (int i = 1; i < n; i++) {
        if (rez[i] == 1) {
            duljine[i - zadnji] = 1;
            zadnji = i;
        }
    }

    duljine[n - zadnji] = 1;

    int br_raz = 0;
    for (int i = 1; i <= n; i++) {
        if (duljine[i] == 1)
            br_raz++;
    }

    cout << br_raz << '\n';

    return 0;
}