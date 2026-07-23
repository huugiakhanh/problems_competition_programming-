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
#define biton(index, x) ((x) >> (index) & 1)
#define MASK(i) (1ll << (i))
#define TIME cerr << "Time: " << 1.0 * clock() / CLOCKS_PER_SEC << "s\n"
#define F first
#define S second
#define pub push_back
#define ins insert
#define All(x) (x).begin(), (x).end()
#define vll vector<long long>
#define vit vector<int>
#define vbl vector<bool>
#define vstr vector<string>
#define v(struct) vector<struct>
#define vvll vector<vector<long long>>
#define vvit vector<vector<int>>
#define TASK "name"

template<typename... value> void inall(value&... valueofvalue) { ((std::cin >> valueofvalue), ...); }
template<typename... value> void outall(char valueofchar, const value&... valueofvalue) { ((std::cout << valueofvalue << valueofchar), ...); std::cout << valueofchar; }

using namespace std;

constexpr long long MOD1 = 1000000007LL;
constexpr long long MOD2 = 1000000009LL;
constexpr long long MOD3 = 2147483647LL;
constexpr long long INF = 1000000000000000000LL;
constexpr int base1= 310;
constexpr int base2 = 256;

typedef char cr;
typedef string str;
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef bool bl;
typedef long double ldb;

inline void fastIO() noexcept(true) { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
inline long long ucln(long long a, long long b) { while (a != 0) { long long uc = a; a = b % a ; b = uc; } return b; }
inline long long bcnn(long long a, long long b) { long long res = (a * b) / ucln(a, b); return res; }
inline long long luythua(long long a, long long b) { long long res = 1; while (b) { if (b & 1) { res *= a; } a = a * a; b >>= 1; } return res; }
inline long long giathua(long long num) { unsigned long long res = 1; forr(i, 2, num, 1) res *= i; return res; }
inline long long luythualaydu (long long a, long long b, long long mod) { long long res = 1; a = a % mod; while (b > 0) { if (b & 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
inline long long giathualaydu (long long num, long long mod) { unsigned long long res = 1; forr(i, 2, num, 1) res = (res * i) % mod; return res; }

ll res = 0;
int n, k; vit a, luu; vbl use;
ll dp[70000][100];
void input() noexcept(true) {
    inall(n, k); use.resize(n + 1); fill(All(use), false);
    forr(i, 1, n, 1) a.pub(i);
    mset(dp, 0);
    TIME;
}
bl check() {
    for (int i = 1; i < (int)luu.size(); ++i) {
        if (abs(luu[i] - luu[i - 1]) > k) return false;
    }
    return true;
}
void backtrackbit() noexcept(true) {
    // if (luu.size() == n) {
    //     if (check()) {
    //         res++;
    //         // for_Cout(luu, ' '); cout << '\n';
    //     }
    //     return;
    // }
    int sz = (int)luu.size();
    if (sz > 1 && abs(luu[sz - 1] - luu[sz - 2]) > k) return;
    if (sz == n) {
        res++; for_Cout(luu, ' '); cout << '\n';
        return;
    }
    for (int i = 0; i < n; ++i) {
        if (use[i] == false) {
            luu.pub(a[i]); use[i] = true;
            backtrackbit(); luu.pop_back(); use[i] = false;
        }
    }
}
void sol() noexcept(true) {
    int sz = 1 << n;
    for (int i = 0; i < n; ++i) {
        dp[1 << i][i] = 1;
    }
    for (int mask = 0; mask < sz; ++mask) {
        for (int i = 0; i < n; ++i) {
            if (dp[mask][i] != 0) {
                for (int j = 0; j < n; ++j) {
                    if (biton(j, mask) == 0 && abs(a[j] - a[i]) <= k) {
                        dp[mask + (1 << j)][j] += dp[mask][i];
                    }
                }
            }
        }
    }
    for (int i = 0; i < n; ++i) {
        res += 1LL * dp[sz - 1][i];
    }
}
void output() noexcept(true) {
    // if (k == 1) cout << 2 << '\n', exit(0);
    // backtrackbit(); cout << res << '\n';
    // res = 0;
    sol(); cout << res;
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
