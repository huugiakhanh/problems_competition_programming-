// #pragma once // huu khanh chy
#include <bits/stdc++.h>

// #pragma GCC optimize("Ofast", "Os")
// #pragma GCC optimize("O2")
// #pragma GCC optimize("O3")
// #pragma GCC optimize("inline",)
// #pragma GCC optimize("fast-math",)
// #pragma GCC optimize("unroll-loops")
// #pragma GCC target("fma")
// #pragma GCC target("sse,sse2")
// #pragma GCC target("sse3,ssse3")
// #pragma GCC target("sse4.1,sse4.2")
// #pragma GCC target("avx,avx2")
// #pragma GCC target("bmi,bmi2")
// #pragma GCC target("popcnt,lzcnt")

#define FOR(i, n) for(long long (i) = 0; (i) < (n); ++(i))
#define forr(i, l, r, k) for (long long i = (l); i <= (r); i += (k))
#define rfor(i, r, l, k) for (long long i = (r); i >= (l); i -= (k))
#define SORT(a) sort((a).begin(), (a).end())
#define RSORT(a) sort((a).begin(), (a).end(), greater<long long>())
#define sortt(a, type) sort((a).begin(), (a).end(), type)
#define for_Cout(a, char) for (auto c : (a)) cout << c << char;
#define REV(s) reverse((s).begin(), (s).end())
#define mset(a, valueptr) memset(a, valueptr, sizeof a)
#define biton(x, i) ((x) >> (i) & 1)
#define MASK(i) (1ll << (i))
#define TIME cerr << "Time: " << 1.0 * clock() / CLOCKS_PER_SEC << "s\n"
#define F first
#define S second
#define pub push_back
#define ins insert
#define All(x) (x).begin(), (x).end()
#define pii pair<int, int>
#define pli pair<long long, int>
#define pll pair<long long, long long>
#define vll vector<long long>
#define vit vector<int>
#define vbl vector<bool>
#define vstr vector<string>
#define v(datatype) vector<datatype>
#define vvll vector<vector<long long>>
#define TASK "name"

template<typename... value> void inall(value&... valueofvalue) { ((std::cin >> valueofvalue), ...); }
template<typename... value> void outall(char valueofchar, const value&... valueofvalue) { ((std::cout << valueofvalue << valueofchar), ...); std::cout << valueofchar; }

using namespace std;

inline void fastIO() noexcept(true) { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
inline long long ucln(long long a, long long b) { while (a != 0) { long long uc = a; a = b % a ; b = uc; } return b; }
inline long long bcnn(long long a, long long b) { long long res = (a * b) / ucln(a, b); return res; }
inline long long luythua(long long a, long long b) { long long res = 1; while (b) { if (b & 1) { res *= a; } a = a * a; b >>= 1; } return res; }
inline long long giathua(long long num) { unsigned long long res = 1; for (unsigned long long i = 2; i <= num; ++i) res *= i; return res; }
inline long long luythualaydu (long long a, long long b, long long mod) { long long res = 1; a = a % mod; while (b > 0) { if (b & 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
inline long long giathualaydu (long long num, long long mod) { unsigned long long res = 1; for (unsigned long long i = 2; i <= num; ++i) res = (res * i) % mod; return res; }

typedef char cr;
typedef string str;
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef bool bl;
typedef long double ldb;

constexpr long long MOD1 = 1000000007LL;
constexpr long long MOD2 = 1000000009LL;
constexpr long long MOD3 = 2147483647LL;
constexpr long long INF = 1000000000000000000LL;
constexpr int base1= 310;
constexpr int base2 = 256;
constexpr long long MAXn = 207;

str res = "";
int a[MAXn][MAXn];
bl use[MAXn][MAXn];
int trace[MAXn][MAXn];
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, -1, 1};
int n, m, k;

void input() noexcept(true) {
    inall(n, m, k);
    mset(a, 0);
    mset(use, 0);
    mset(trace, -1);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> a[i][j];
            if (a[i][j] == 1) use[i][j] = true;
        }
    }
    TIME;
}

//void check(int idx, int lx, ly) {
//    trace[lx][ly] = idx;
//}
void sol(int idx) {
    if (idx == 0) res += "D";
    if (idx == 1) res += "U";
    if (idx == 2) res += "L";
    if (idx == 3) res += "R";
}

void bfs(int x, int y) {
    queue<pii > q;
    q.push({x, y});
    use[x][y] = true;
    while (!q.empty()) {
        auto [nx, ny] = q.front();
        q.pop();
        for (int i = 0; i < 4; ++i) {
            int lx = nx + dx[i];
            int ly = ny + dy[i];
            if (lx >= 0 && lx < n && ly >= 0 && ly < m) {
                if (a[lx][ly] != 1) {
                    if (use[lx][ly] == false) {
                        trace[lx][ly] = i; use[lx][ly] = true;
                        q.push({lx, ly});
                        // cout << lx << " " << ly << '\n';
                    }
                }
            }
        }
    }
}

void output() noexcept(true) {
    if (k == 1) {
        int x, y;
        inall(x, y);
        bfs(x, y);
        if (use[0][0] == false) {
            cout << -1;
            return;
        }
        // int opp[4] = {1, 0, 3, 2};
        int idx = 0, jdx = 0;
        while (idx != x || jdx != y) {
            int t = trace[idx][jdx];
            sol(t);
            idx -= dx[t];
            jdx -= dy[t];
        }
        REV(res);
        cout << res;
    } else {
        str RES = "";
        while (k--) {
            mset(use, 0);
            mset(trace, -1); res = "";
            int x, y;
            inall(x, y);
            bfs(x, y);
            if (use[0][0] == false) {
                cout << -1;
                return;
            }
            // int opp[4] = {1, 0, 3, 2};
            int idx = 0, jdx = 0;
            while (idx != x || jdx != y) {
                int t = trace[idx][jdx];
                sol(t);
                idx -= dx[t];
                jdx -= dy[t];
            }
            REV(res);
            if (res > RES) RES = res;
        }
        cout << RES;
    }
    TIME;
}

int main() {
    fastIO();
    if (fopen(TASK".INP", "r")) {
        freopen(TASK".INP", "r", stdin);
        freopen(TASK".OUT", "w", stdout);
    }

    input(), output();
    return 0;
}
