#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;

    int px[8] = {-1, -1, 0, 1, 1, 1, 0, -1};
    int py[8] = {0, 1, 1, 1, 0, -1, -1, -1};

    vector<vector<int>> mat(n, vector<int>(m, 0));

    for (int i = 0; i < k; i++) {
        int x, y;
        cin >> x >> y;
        x--;
        y--;

        mat[x][y] = -1;

        for (int j = 0; j < 8; j++) {
            int nx = x + px[j];
            int ny = y + py[j];

            if (nx >= 0 && ny >= 0 && nx < n && ny < m) {
                if (mat[nx][ny] != -1) {
                    mat[nx][ny]++;
                }
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (mat[i][j] == -1)
                cout << "B ";
            else
                cout << mat[i][j] << " ";
        }
        cout << '\n';
    }

    return 0;
}