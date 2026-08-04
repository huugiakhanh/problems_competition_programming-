#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> bodovi_predsjednik(n), bodovi_clanovi(n);
    vector<int> poredak_predsjednik(n);

    for (int i = 0; i < n; i++)
        cin >> poredak_predsjednik[i];

    for (int i = 0; i < n; i++)
        bodovi_predsjednik[poredak_predsjednik[i] - 1] = n - i;

    vector<int> glasovi_clanovi(n);
    for (int i = 0; i < n; i++)
        cin >> glasovi_clanovi[i];

    vector<pair<int, int>> glasovi_i_oznaka;
    for (int i = 0; i < n; i++)
        glasovi_i_oznaka.push_back({glasovi_clanovi[i], i});

    sort(glasovi_i_oznaka.begin(), glasovi_i_oznaka.end());

    for (int i = 0; i < n; i++)
        bodovi_clanovi[glasovi_i_oznaka[i].second] = i + 1;

    vector<tuple<int, int, int>> ukupno;
    for (int i = 0; i < n; i++) {
        ukupno.emplace_back(
            bodovi_predsjednik[i] + bodovi_clanovi[i],
            bodovi_clanovi[i],
            i + 1
        );
    }

    sort(ukupno.rbegin(), ukupno.rend());

    int mjesto = 1;

    for (int i = 0; i < n; i++) {
        auto [uk_bod, bod_clan, id] = ukupno[i];

        if (i > 0) {
            auto [pre_uk, pre_clan, pre_id] = ukupno[i - 1];
            if (uk_bod != pre_uk || bod_clan != pre_clan)
                mjesto = i + 1;
        }

        cout << mjesto << ". Kod";
        if (id < 10) cout << '0';
        cout << id << " (" << uk_bod << ")\n";
    }

    return 0;
}