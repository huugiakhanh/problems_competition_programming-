#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> last(8, -100);
    vector<int> s(2, 0);

    for (int i = 0; i < n; i++) {
        int t, a, b;
        cin >> t >> a >> b;
        a--;
        b--;

        s[a > b] += 100;

        if (t - last[a] <= 10)
            s[a > b] += 50;

        last[a] = t;
    }

    cout << s[0] << ' ' << s[1] << '\n';

    return 0;
}