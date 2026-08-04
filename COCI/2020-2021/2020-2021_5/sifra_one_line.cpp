#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    getline(cin, s);

    set<string> st;
    string cur;

    for (char c : s) {
        if (isdigit(c)) {
            cur += c;
        } else {
            if (!cur.empty()) {
                st.insert(cur);
                cur.clear();
            }
        }
    }

    if (!cur.empty())
        st.insert(cur);

    cout << st.size() << '\n';

    return 0;
}