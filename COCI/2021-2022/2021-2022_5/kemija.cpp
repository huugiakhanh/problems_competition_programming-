#include <bits/stdc++.h>
using namespace std;

vector<int> prebroj(string s) {
    vector<int> rj(26, 0);

    stringstream ss(s);
    string mol;

    while (getline(ss, mol, '+')) {
        int broj_molekula = 1;

        if (!mol.empty() && isdigit(mol[0])) {
            broj_molekula = mol[0] - '0';
            mol = mol.substr(1);
        }

        for (int i = 0; i < (int)mol.size(); i++) {
            if (isdigit(mol[i]))
                continue;

            int broj_atoma = 1;
            if (i + 1 < (int)mol.size() && isdigit(mol[i + 1]))
                broj_atoma = mol[i + 1] - '0';

            rj[mol[i] - 'A'] += broj_atoma * broj_molekula;
        }
    }

    return rj;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    while (n--) {
        string jed;
        cin >> jed;

        size_t pos = jed.find("->");
        string lijevo = jed.substr(0, pos);
        string desno = jed.substr(pos + 2);

        vector<int> broj_l = prebroj(lijevo);
        vector<int> broj_d = prebroj(desno);

        if (broj_l == broj_d)
            cout << "DA\n";
        else
            cout << "NE\n";
    }

    return 0;
}