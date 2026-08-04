#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        ll g, h;
        cin >> g >> h;

        ll h_pow = h;
        while (h_pow <= g)
            h_pow *= h;

        ll b = g * ((h_pow + g - 1) / g); // ceil(h_pow / g) * g
        ll a = h * b + g;

        cout << a << ' ' << b << '\n';
    }

    return 0;
}