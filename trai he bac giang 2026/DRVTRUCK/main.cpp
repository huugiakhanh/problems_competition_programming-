// huu khanh chy

// #pragma once
// #pragma GCC optimize("Os")
// #pragma GCC optimize("O2")
// #pragma GCC target("fma")
// #pragma GCC target("sse,sse2")
// #pragma GCC target("sse3,ssse3")
// #pragma GCC target("sse4.1,sse4.2")
// #pragma GCC target("bmi,bmi2")
// #pragma GCC target("popcnt,lzcnt")
// #pragma GCC optimize("inline")
// #pragma GCC optimize("fast-math")
// #pragma GCC optimize("Ofast")

// #define anhnguyet_huukhanh
#ifdef anhnguyet_huukhanh
    #pragma GCC optimize("O3")
    #pragma GCC optimize("unroll-loops")
    #pragma GCC target("avx,avx2")
#endif

#include <bits/stdc++.h>

#define FOR(i, n) for(long long (i) = 0; (i) < (n); ++(i))
#define forr(i, l, r) for (long long (i) = (l); i <= (r); ++(i))
#define rfor(i, r, l) for (long long (i) = (r); i >= (l); --(i))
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
#define v(data_type) vector<data_type>
#define vvll vector<vector<long long>>
#define vvit vector<vector<int>>
#define vvbl vector<vector<bool>>
#define TASK "name"

template<typename... value> void inall(value&... value_of_value) { ((std::cin >> value_of_value), ...); }
template<typename... value> void outall(char value_of_char, const value&... value_of_value) { ((std::cout << value_of_value << value_of_char), ...); }
template<class X, class Y> bool maximize(X& x, const Y& y) { if (x < y) { x = y; return true; } return false; }
template<class X, class Y> bool minimize(X& x, const Y& y) { if (x > y) { x = y; return true; } return false; }

using namespace std;

inline void fastIO() noexcept(true) { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
inline long long gcd_(long long a, long long b) noexcept(true) { while (a != 0) { long long uc = a; a = b % a ; b = uc; } return b; }
inline long long lcd_(long long a, long long b) noexcept(true) { long long res = (a * b) / gcd_(a, b); return res; }
inline long long pow_(long long a, long long b) noexcept(true) { long long res = 1; while (b) { if (b & 1) { res *= a; } a = a * a; b >>= 1; } return res; }
inline long long fac_(long long num) noexcept(true) { unsigned long long res = 1; for (unsigned long long i = 2; i <= num; ++i) res *= i; return res; }
inline long long pow_mod (long long a, long long b, long long mod) noexcept(true) { long long res = 1; a = a % mod; while (b > 0) { if (b & 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
inline long long fac_mod (long long num, long long mod) noexcept(true) { unsigned long long res = 1; for (unsigned long long i = 2; i <= num; ++i) res = (res * i) % mod; return res; }
inline long long ceil_safe(long long num) noexcept(true) { if (num <= 0) { return 0; } long long num_sqrt = (long long)sqrt((double)(num - 1)); while (num_sqrt * num_sqrt > num - 1) { num_sqrt--; } while ((num_sqrt + 1) * (num_sqrt + 1) <= num - 1) { num_sqrt++; } num_sqrt++; return num_sqrt; }
inline long long floor_safe(long long num) noexcept(true) { if (num <= 0) { return 0; } long long num_sqrt = (long long)sqrt((double)num); while (num_sqrt * num_sqrt > num) { num_sqrt--; } while ((num_sqrt + 1) * (num_sqrt + 1) <= num) { num_sqrt++; } return num_sqrt; }


typedef short sh;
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
constexpr long long MAXn = 500007;

int n, k; v(pii) a[MAXn]; vbl is_island(MAXn, false);
vll e(MAXn, 0), e_down(MAXn, 0), cnt(MAXn, 0), cnt_m(MAXn);
vll m(MAXn, LLONG_MIN), m_down(MAXn), m_up(MAXn), max_1_down(MAXn), max_2_down(MAXn);
void dfs_e_down(int u, int father_u) {
    cnt[u] = is_island[u];
    for (auto [v, w] : a[u]) {
        if (v == father_u) continue;
        dfs_e_down(v, u);
        cnt[u] += cnt[v];
        if (cnt[v] > 0) e_down[u] += e_down[v] + 2 * w;
    }
}
void dfs_e(int u, int father_u) {
    for (auto [v, w] : a[u]) {
        if (v != father_u) {
            e[v] = e[u] - (cnt[v] > 0 ? 2 * w : 0);
            if (k - cnt[v] > 0) e[v] += 2 * w;
            dfs_e(v, u);
        }
    }
}
void dfs_m_down(int u, int father_u) {
    m_down[u] = (is_island[u] ? 0 : -INF);
    for (auto [v, w] : a[u]) {
        if (v != father_u) {
            dfs_m_down(v, u);
            m_down[u] = max(m_down[u], m_down[v] + w);
        }
    }
}
void dfs_m_up_1(int u, int father_u) {
    max_1_down[u] = -INF; max_2_down[u] = -INF;
    if (is_island[u]) max_1_down[u] = 0;
    for (auto [v, w] : a[u]) {
        if (v == father_u) continue;
        dfs_m_up_1(v, u);
        if (max_1_down[v] != -INF) {
            ll cur_val = max_1_down[v] + w;
            if (cur_val > max_1_down[u]) {
                max_2_down[u] = max_1_down[u];
                max_1_down[u] = cur_val;
                cnt_m[u] = v;
            } else if (cur_val > max_2_down[u]) {
                max_2_down[u] = cur_val;
            }
        }
    }
}
void dfs_m_up_2(int u, int father_u) {
    for (auto [v, w] : a[u]) {
        if (v == father_u) continue;
        ll best_way = (v == cnt_m[u] ? max_2_down[u] : max_1_down[u]);
        ll max_out = max(m_up[u], best_way);
        if (max_out != -INF) {
            m_up[v] = max_out + w;
        } else {
            m_up[v] = -INF;
        }
        dfs_m_up_2(v, u);
    }
}
void input() noexcept(true) {
    inall(n, k); int u, v, w;
    forr(i, 1, n - 1) {
        inall(u, v, w);
        a[u].pub({v, w});
        a[v].pub({u, w});
    }
    forr(i, 1, k) cin >> u, is_island[u] = true;
    dfs_e_down(1, 0);
    e[1] = e_down[1];
    dfs_e(1, 0);
    m_up[1] = -INF;
    dfs_m_down(1, 0);
    dfs_m_up_1(1, 0);
    dfs_m_up_2(1, 0);
    forr(i, 1, n) m[i] = max(m_down[i], m_up[i]);
    TIME;
}
void output() noexcept(true) {
    forr(i, 1, n) cout << e[i] - m[i] << '\n';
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
