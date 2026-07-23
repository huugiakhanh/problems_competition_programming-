// #pragma once // huu khanh chy
#include <bits/stdc++.h>

#pragma GCC optimize("Ofast", "Os")
// #pragma GCC optimize("O2")
// #pragma GCC optimize("O3")
// #pragma GCC optimize("inline",)
// #pragma GCC optimize("fast-math",)
#pragma GCC optimize("unroll-loops")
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
constexpr long long MAXn = 55;
constexpr long long MAXn2 = 1007;

int n, m;
vit s(MAXn);
bl use[MAXn];
int dp[MAXn][MAXn2][MAXn2];
int trace[MAXn][MAXn2][MAXn2];
int path[MAXn];
void input() noexcept(true) {
    // inall(n, m);
    // scanf("%d%d", &n, &m);
    cin >> n >> m;
    forr (i, 1, n, 1) cin >> s[i];
    TIME;
}
void sol(int a, int b) {
    dp[0][0][0] = 0;
    for (int i = 1; i <= n; ++i) {
        for (int x = 0; x <= a; ++x) {
            for (int y = 0; y <= b; ++y) {
                if (dp[i - 1][x][y] >= 0) {
                    if (dp[i - 1][x][y] > dp[i][x][y]) {
                        dp[i][x][y] = dp[i - 1][x][y];
                        trace[i][x][y] = 0;
                    }
                    if (use[i] == false) {
                        if (x + s[i] <= a) {
                            if (dp[i][x + s[i]][y] < dp[i - 1][x][y] + 1) {
                                dp[i][x + s[i]][y] = dp[i - 1][x][y] + 1;
                                trace[i][x + s[i]][y] = 1;
                            }
                        }
                        if (y + s[i] <= b) {
                            if (dp[i][x][y + s[i]] < dp[i - 1][x][y] + 1) {
                                dp[i][x][y + s[i]] = dp[i - 1][x][y] + 1;
                                trace[i][x][y + s[i]] = 2;
                            }
                        }
                    }
                }
            }
        }
    }
    int res = 0; int sta = -1, stb = -1;
    for (int x = 0; x <= a; ++x) {
        for (int y = 0; y <= b; ++y) {
            if (res < dp[n][x][y]) {
                res = dp[n][x][y];
                sta = x, stb = y;
            }
        }
    }
    cout << res << '\n';
    for (int i = n; i >= 1; --i) {
        int t = trace[i][sta][stb];
        path[i] = t;
        if (t == 1) sta -= s[i];
        if (t == 2) stb -= s[i];
    }
    for (int i = 1; i <= n; ++i) {
        cout << path[i];
    }
    cout << '\n';
}
void sol2(int a, int b) {
    dp[0][0][0] = 0;
    for (int i = 1; i <= n; ++i) {
        for (int x = 0; x <= a; ++x) {
            for (int y = 0; y <= b; ++y) {
                if (dp[i - 1][x][y] >= 0) {
                    if (dp[i - 1][x][y] > dp[i][x][y]) {
                        dp[i][x][y] = dp[i - 1][x][y];
                        // trace[i][x][y] = 0;
                    }
                    if (use[i] == false) {
                        if (x + s[i] <= a) {
                            if (dp[i][x + s[i]][y] < dp[i - 1][x][y] + 1) {
                                dp[i][x + s[i]][y] = dp[i - 1][x][y] + 1;
                                // trace[i][x + s[i]][y] = 1;
                            }
                        }
                        if (y + s[i] <= b) {
                            if (dp[i][x][y + s[i]] < dp[i - 1][x][y] + 1) {
                                dp[i][x][y + s[i]] = dp[i - 1][x][y] + 1;
                                // trace[i][x][y + s[i]] = 2;
                            }
                        }
                    }
                }
            }
        }
    }
    int res = 0;
    for (int x = 0; x <= a; ++x) {
        for (int y = 0; y <= b; ++y) {
            res = max(res, dp[n][x][y]);
        }
    }
    cout << res << ' ';
}
void output() noexcept(true) {
    int a, b, lx; cin >> a >> b >> lx;
    // inall(a, b, lx);
    // scanf("%d%d%d", &a, &b, &lx);
    mset(dp, -1); mset(use, 0); mset(trace, 0); // path.clear();
    while (lx--) {
        int nouse; cin >> nouse; // scanf("%d", &nouse);
        use[nouse] = true;
    }
    sol(a, b); m--;
    while (m--) {
        cin >> a >> b >> lx;
        // inall(a, b, lx);
        // scanf("%d%d%d", &a, &b, &lx);
        mset(dp, -1); mset(use, 0); mset(trace, 0);
        while (lx--) {
            int nouse; cin >> nouse;// scanf("%d", &nouse);
            use[nouse] = true;
        }
        sol2(a, b);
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
