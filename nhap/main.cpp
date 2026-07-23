#include <bits/stdc++.h>

using namespace std;

int main() {
    int N;
    long long T;
    cin >> N >> T;
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    long long D = 0;
    long long min_so_far = A[0];
    for (int i = 1; i < N; ++i) {
        D = max(D, A[i] - min_so_far);
        min_so_far = min(min_so_far, A[i]);
    }
    long long K = T / 2;
    if (K == 0 || D == 0) {
        cout << 0 << endl;
        for (int i = 0; i < N; ++i) {
            cout << A[i] << " ";
        }
        cout << endl;
        return 0;
    }
    vector<long long> Ap(N);
    set<long long> used;
    long long total_cost = 0;
    long long min_prev = LLONG_MAX / 2;
    for (int i = 0; i < N; ++i) {
        long long upper = (i == 0) ? LLONG_MAX / 2 : min_prev + (D - 1);
        long long chosen = A[i];
        if (A[i] <= upper && used.find(A[i]) == used.end()) {
            chosen = A[i];
        } else {
            long long cost_left = LLONG_MAX;
            long long chosen_left = -1;
            long long temp_left = A[i] - 1;
            while (temp_left >= 1 && used.find(temp_left) != used.end()) {
                temp_left--;
            }
            if (temp_left >= 1 && temp_left <= upper) {
                chosen_left = temp_left;
                cost_left = A[i] - temp_left;
            }
            long long cost_right = LLONG_MAX;
            long long chosen_right = -1;
            long long temp_right = A[i] + 1;
            while (temp_right <= upper && used.find(temp_right) != used.end()) {
                temp_right++;
            }
            if (temp_right <= upper) {
                chosen_right = temp_right;
                cost_right = temp_right - A[i];
            }
            if (cost_left <= cost_right) {
                chosen = chosen_left;
            } else {
                chosen = chosen_right;
            }
            if (chosen == -1) {
                // fallback to largest below
                long long temp = upper;
                while (temp >= 1 && used.find(temp) != used.end()) {
                    temp--;
                }
                chosen = temp;
            }
        }
        total_cost += abs(A[i] - chosen);
        Ap[i] = chosen;
        used.insert(chosen);
        min_prev = min(min_prev, chosen);
    }
    cout << total_cost << endl;
    for (int i = 0; i < N; ++i) {
        cout << Ap[i] << " ";
    }
    cout << endl;
    return 0;
}
