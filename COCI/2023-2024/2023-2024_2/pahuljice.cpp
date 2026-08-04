#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<string> drawing;

int length_(int x, int y, int dx, int dy, char symbol) {
    int len = 0;
    x += dx;
    y += dy;

    while (0 <= x && x < n &&
           0 <= y && y < m &&
           drawing[x][y] == symbol) {
        x += dx;
        y += dy;
        len++;
    }

    return len;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;

    drawing.resize(n);
    for (int i = 0; i < n; i++)
        cin >> drawing[i];

    int max_size = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (drawing[i][j] != '+')
                continue;

            int size = length_(i, j, -1, -1, '\\');
            size = min(size, length_(i, j, -1, 0, '|'));
            size = min(size, length_(i, j, -1, 1, '/'));
            size = min(size, length_(i, j, 0, -1, '-'));
            size = min(size, length_(i, j, 0, 1, '-'));
            size = min(size, length_(i, j, 1, -1, '/'));
            size = min(size, length_(i, j, 1, 0, '|'));
            size = min(size, length_(i, j, 1, 1, '\\'));

            max_size = max(max_size, size);
        }
    }

    cout << max_size << '\n';

    return 0;
}