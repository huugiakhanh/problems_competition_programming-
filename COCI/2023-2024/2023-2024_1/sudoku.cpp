#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<vector<int>> cells;

    for (int row = 0; row < 13; row++) {
        string line;
        cin >> line;

        if (row % 4 == 0)
            continue;

        vector<int> numbers;

        for (char ch : line) {
            if (isdigit(ch))
                numbers.push_back(ch - '0');
            else if (ch == '.')
                numbers.push_back(0);
        }

        cells.push_back(numbers);
    }

    bool ok = true;

    // Kiểm tra các hàng
    for (int row = 0; row < 9 && ok; row++) {
        for (int number = 1; number <= 9; number++) {
            int cnt = 0;
            for (int col = 0; col < 9; col++)
                if (cells[row][col] == number)
                    cnt++;

            if (cnt > 1) {
                ok = false;
                break;
            }
        }
    }

    // Kiểm tra các cột
    if (ok) {
        for (int col = 0; col < 9 && ok; col++) {
            for (int number = 1; number <= 9; number++) {
                int cnt = 0;
                for (int row = 0; row < 9; row++)
                    if (cells[row][col] == number)
                        cnt++;

                if (cnt > 1) {
                    ok = false;
                    break;
                }
            }
        }
    }

    // Kiểm tra các ô 3x3
    if (ok) {
        for (int row = 0; row < 9 && ok; row += 3) {
            for (int col = 0; col < 9 && ok; col += 3) {
                for (int number = 1; number <= 9; number++) {
                    int cnt = 0;

                    for (int r = row; r < row + 3; r++) {
                        for (int c = col; c < col + 3; c++) {
                            if (cells[r][c] == number)
                                cnt++;
                        }
                    }

                    if (cnt > 1) {
                        ok = false;
                        break;
                    }
                }
            }
        }
    }

    cout << (ok ? "OK" : "GRESKA") << '\n';

    return 0;
}