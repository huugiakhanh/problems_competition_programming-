// huu khanh chy

// #pragma once
// #pragma GCC optimize("Os")
// #pragma GCC optimize("O2")
// #pragma GCC target("fma")
// #pragma GCC target("sse,sse2")
// #pragma GCC target("sse3,ssse3")
// #pragma GCC target("sse4.1,sse4.2")

// #define anhnguyet_huukhanh
#ifdef anhnguyet_huukhanh
    #pragma GCC optimize("Ofast")
    #pragma GCC optimize("O3")
    #pragma GCC optimize("unroll-loops")
    #pragma GCC target("avx,avx2")
    #pragma GCC target("bmi,bmi2")
    #pragma GCC target("popcnt,lzcnt")
    #pragma GCC optimize("inline")
    #pragma GCC optimize("fast-math")
#endif

#include <bits/stdc++.h>

#define FOR(i, n) for(long long (i) = 0; (i) < (n); ++(i))
#define forr(i, l, r) for (long long i = (l); i <= (r); ++i)
#define rfor(i, r, l) for (long long i = (r); i >= (l); --i)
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
template<class X, class Y> bool maximize(X& x, const Y& y) { if (x < y) { x = y; return true; } return false; }
template<class X, class Y> bool minimize(X& x, const Y& y) { if (x > y) { x = y; return true; } return false; }

using namespace std;

inline void fastIO() noexcept(true) { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
inline long long ucln(long long a, long long b) { while (a != 0) { long long uc = a; a = b % a ; b = uc; } return b; }
inline long long bcnn(long long a, long long b) { long long res = (a * b) / ucln(a, b); return res; }
inline long long luythua(long long a, long long b) { long long res = 1; while (b) { if (b & 1) { res *= a; } a = a * a; b >>= 1; } return res; }
inline long long giathua(long long num) { unsigned long long res = 1; for (unsigned long long i = 2; i <= num; ++i) res *= i; return res; }
inline long long luythualaydu (long long a, long long b, long long mod) { long long res = 1; a = a % mod; while (b > 0) { if (b & 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
inline long long giathualaydu (long long num, long long mod) { unsigned long long res = 1; for (unsigned long long i = 2; i <= num; ++i) res = (res * i) % mod; return res; }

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
constexpr long long MAXn = 100007;

namespace sub1 {
    int n, m; ll sls[MAXn];
    void import(int N, int M) {
        n = N, m = M;
    }
    void process(int l, int r, ll val_1, ll val_2) {
        ll const_val = val_1 * l;
        forr(i, l, r) {
            sls[i] = (sls[i] + val_1 * i % MOD1 + (val_2 - const_val) % MOD1 + MOD1) % MOD1;
        }
    }
    void solve(int N, int M) {
        import(N, M);
        while (M--) {
            sh type; cin >> type;
            if (type == 1) {
                int l, r; ll val_1, val_2;
                inall(l, r, val_1, val_2);
                process(l, r, val_1, val_2);
            } else {
                int l, r; inall(l, r);
                ll outcome = 0;
                forr(i, l, r) outcome = (outcome + sls[i]) % MOD1;
                cout << outcome << '\n';
            }
        }
    }
}
namespace sub2 {
    int n, m; ll sls[MAXn];
    ll seg[4 * MAXn], lazy_total_a[4 * MAXn], lazy_const_b[4 * MAXn];
    constexpr ll inv2 = 500000004; // 2 ^ (1e9 + 5) % (1e9 + 7);
    ll len_of_total(int l, int r) {
        ll len = (r - l + 1) % MOD1;
        ll sum_lr = (l + r) % MOD1;
        return len * sum_lr % MOD1 * inv2 % MOD1;
    }
    void push_up(int idx) {
        seg[idx] = (seg[idx << 1] + seg[idx << 1 | 1]) % MOD1;
    }
    void push_down(int idx, int l, int r) {
        if (lazy_total_a[idx] == 0 && lazy_const_b[idx] == 0) return;
        int mid = (l + r) >> 1, L = idx << 1, R = idx << 1 | 1;
        seg[L] = (seg[L]
            + (mid - l + 1) * lazy_const_b[idx] % MOD1
            + len_of_total(l, mid) * lazy_total_a[idx] % MOD1 + MOD1) % MOD1;
        seg[R] = (seg[R]
            + (r - mid) * lazy_const_b[idx] % MOD1
            + len_of_total(mid + 1, r) * lazy_total_a[idx] % MOD1 + MOD1) % MOD1;
        lazy_total_a[L] = (lazy_total_a[L] + lazy_total_a[idx]) % MOD1;
        lazy_const_b[L] = (lazy_const_b[L] + lazy_const_b[idx]) % MOD1;
        lazy_total_a[R] = (lazy_total_a[R] + lazy_total_a[idx]) % MOD1;
        lazy_const_b[R] = (lazy_const_b[R] + lazy_const_b[idx]) % MOD1;
        lazy_total_a[idx] = 0; lazy_const_b[idx] = 0;
    }
    void build(int idx, int l, int r) {
        if (l == r) {
            seg[idx] = sls[l];
            return;
        }
        int mid = (l + r) >> 1;
        build(idx << 1, l, mid);
        build(idx << 1 | 1, mid + 1, r);
        push_up(idx);
    }
    void update(int idx, int l, int r, int ql, int qr, ll val_1, ll val_2) {
        if (l > qr || r < ql) return;
        if (ql <= l && r <= qr) {
            seg[idx] = (seg[idx]
                + (r - l + 1) * val_2 % MOD1
                + len_of_total(l, r) * val_1 % MOD1 + MOD1) % MOD1;
            lazy_total_a[idx] = (lazy_total_a[idx] + val_1) % MOD1;
            lazy_const_b[idx] = (lazy_const_b[idx] + val_2) % MOD1;
            return;
        }
        push_down(idx, l, r);
        int mid = (l + r) >> 1;
        update(idx << 1, l, mid, ql, qr, val_1, val_2);
        update(idx << 1 | 1, mid + 1, r, ql, qr, val_1, val_2);
        push_up(idx);
    }
    ll query(int idx, int l ,int r, int ql, int qr) {
        if (l > qr || r < ql) return 0;
        if (ql <= l && r <= qr) return seg[idx];
        push_down(idx, l, r);
        int mid = (l + r) >> 1;
        // return ((query(idx << 1, l, mid, ql, qr) + query(idx << 1 | 1, mid + 1, r, ql, qr) % MOD1 + MOD1) % MOD1);
        return (query(idx << 1, l, mid, ql, qr)
          + query(idx << 1 | 1, mid + 1, r, ql, qr)) % MOD1;
    }
    void update(int l, int r, ll val_1, ll val_2) { update(1, 1, n, l, r, val_1, val_2); }
    ll query(int l, int r) { return query(1, 1, n, l, r); }
    void import(int N, int M) { n = N, m = M; }
    void solve(int N, int M) {
        import(N, M);
        build(1, 1, N);
        while (M--) {
            sh type; cin >> type;
            if (type == 1) {
                int l, r; ll val_1, val_2;
                inall(l, r, val_1, val_2);
                ll constant_val_2 = (val_2 - 1LL * val_1 * l % MOD1 + MOD1) % MOD1;
                update(l, r, val_1, constant_val_2);
            } else {
                int l, r; inall(l, r);
                cout << query(l, r) << '\n';
            }
        }
    }
}
int n, m; ll a[MAXn];
void input() noexcept(true) {
    inall(n, m);
    TIME;
}
void output() noexcept(true) {
    if (n <= 1000) {
        sub1::solve(n, m);
    } else {
        sub2::solve(n, m);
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
