#include <bits/stdc++.h>
using namespace std;

bool check_bingo(vector<vector<int>> board, const vector<int>& numbers) {
    unordered_set<int> st(numbers.begin(), numbers.end());

    // Đánh dấu các số đã được gọi
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (st.count(board[i][j]))
                board[i][j] = 0;
        }
    }

    // Kiểm tra các hàng
    for (int i = 0; i < 5; i++) {
        bool ok = true;
        for (int j = 0; j < 5; j++) {
            if (board[i][j] != 0) {
                ok = false;
                break;
            }
        }
        if (ok) return true;
    }

    // Kiểm tra các cột
    for (int j = 0; j < 5; j++) {
        bool ok = true;
        for (int i = 0; i < 5; i++) {
            if (board[i][j] != 0) {
                ok = false;
                break;
            }
        }
        if (ok) return true;
    }

    // Đường chéo chính
    bool ok = true;
    for (int i = 0; i < 5; i++) {
        if (board[i][i] != 0) {
            ok = false;
            break;
        }
    }
    if (ok) return true;

    // Đường chéo phụ
    ok = true;
    for (int i = 0; i < 5; i++) {
        if (board[i][4 - i] != 0) {
            ok = false;
            break;
        }
    }
    if (ok) return true;

    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> names(n);
    vector<vector<vector<int>>> boards(n, vector<vector<int>>(5, vector<int>(5)));

    for (int i = 0; i < n; i++) {
        cin >> names[i];
        for (int j = 0; j < 5; j++) {
            for (int k = 0; k < 5; k++) {
                cin >> boards[i][j][k];
            }
        }
    }

    int m;
    cin >> m;

    vector<int> numbers(m);
    for (int i = 0; i < m; i++)
        cin >> numbers[i];

    vector<string> bingo;

    for (int i = 0; i < n; i++) {
        if (check_bingo(boards[i], numbers))
            bingo.push_back(names[i]);
    }

    cout << bingo.size() << '\n';
    for (const string &name : bingo)
        cout << name << '\n';

    return 0;
}