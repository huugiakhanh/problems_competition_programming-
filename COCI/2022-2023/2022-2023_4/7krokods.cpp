#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll izracunaj(ll d, ll k, ll o, ll r) {
    ll x = d * d + k * k + o * o + r * r;
    x += 7LL * min({k / 2, r, o / 2, d});
    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    string s;
    cin >> s;

    ll d = 0, k = 0, o = 0, r = 0;

    for (char c : s) {
        if (c == 'd')
            d++;
        else if (c == 'k')
            k++;
        else if (c == 'o')
            o++;
        else
            r++;
    }

    ll bodovi = izracunaj(d, k, o, r);

    for (int D = 0; D <= m; D++) {
        for (int K = 0; K <= m; K++) {
            for (int O = 0; O <= m; O++) {
                for (int R = 0; R <= m; R++) {
                    if (D + K + O + R <= m) {
                        ll bodovi2 = izracunaj(d + D, k + K, o + O, r + R);
                        bodovi = max(bodovi, bodovi2);
                    }
                }
            }
        }
    }

    cout << bodovi << '\n';

    return 0;
}