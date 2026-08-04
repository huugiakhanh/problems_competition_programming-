#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, d;
    cin >> n >> d;

    vector<int> polje;

    for (int i = 0; i < d - 1; i++)
        polje.push_back(0);

    for (int i = 1; i <= n; i++)
        polje.push_back(i);

    while (polje.size() % 7 != 0)
        polje.push_back(0);

    string ukras = "+" + string(21, '-') + "+";

    cout << ukras << '\n';

    for (int i = 0; i < (int)polje.size() / 7; i++) {
        cout << "|";

        for (int j = 0; j < 7; j++) {
            int dan = polje[7 * i + j];

            if (dan == 0)
                cout << "...";
            else if (dan <= 9)
                cout << ".." << dan;
            else
                cout << "." << dan;
        }

        cout << "|\n";
    }

    cout << ukras << '\n';

    return 0;
}