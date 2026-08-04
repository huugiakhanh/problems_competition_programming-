#include <bits/stdc++.h>
using namespace std;

struct Node {
    int score;
    string name;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    cin.ignore();

    vector<Node> m;

    for (int i = 0; i < n; i++) {
        string line;
        getline(cin, line);

        stringstream ss(line);
        string name;
        ss >> name;

        int x, sum = 0;
        while (ss >> x)
            sum += x;

        m.push_back({sum, name});
    }

    for (int i = 0; i < n; i++) {
        m[i].score += 500;
        vector<Node> x = m;

        sort(x.begin(), x.end(), [](const Node &a, const Node &b) {
            if (a.name != b.name)
                return a.name < b.name;
            return false;
        });
        stable_sort(x.begin(), x.end(), [](const Node &a, const Node &b) {
            return a.score > b.score;
        });

        for (int j = 0; j < n; j++) {
            if (x[j].score == m[i].score && x[j].name == m[i].name) {
                cout << j + 1 << ' ';
                break;
            }
        }

        m[i].score -= 1000;
        vector<Node> y = m;

        sort(y.begin(), y.end(), [](const Node &a, const Node &b) {
            if (a.name != b.name)
                return a.name < b.name;
            return false;
        });
        stable_sort(y.begin(), y.end(), [](const Node &a, const Node &b) {
            return a.score > b.score;
        });

        for (int j = 0; j < n; j++) {
            if (y[j].score == m[i].score && y[j].name == m[i].name) {
                cout << j + 1 << '\n';
                break;
            }
        }

        m[i].score += 500;
    }

    return 0;
}