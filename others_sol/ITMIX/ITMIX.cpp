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

int n, m, a[MAXn];
ll seg[4 * MAXn], lazy_type_1[4 * MAXn];
ll lazy_type_2[4 * MAXn], lazy_type_3[4 * MAXn];
void push_up(int idx) {
    seg[idx] = (seg[idx << 1] + seg[idx << 1 | 1]) % MOD1;
}
void push_down_type_1(int idx, int l, int r) {
    if (lazy_type_1[idx] == 0) return;
    int mid = (l + r) >> 1, L = idx << 1, R = L | 1;
    seg[L] = (seg[L] + (mid - l + 1) * lazy_type_1[idx]) % MOD1;
    seg[R] = (seg[R] + (r - mid) * lazy_type_1[idx]) % MOD1;
    lazy_type_1[L] = (lazy_type_1[L] + lazy_type_1[idx]) % MOD1;
    lazy_type_1[R] = (lazy_type_1[R] + lazy_type_1[idx]) % MOD1;
    lazy_type_1[idx] = 0;
}
void push_down_type_2(int idx, int l, int r) {
    if (lazy_type_2[idx] == 1) return;
    int L = idx << 1, R = L | 1;
    seg[L] = seg[L] * lazy_type_2[idx] % MOD1;
    seg[R] = seg[R] * lazy_type_2[idx] % MOD1;
    lazy_type_2[L] = (lazy_type_2[L] % MOD1 * lazy_type_2[idx] % MOD1) % MOD1;
    lazy_type_2[R] = (lazy_type_2[R] % MOD1 * lazy_type_2[idx] % MOD1) % MOD1;
    lazy_type_1[L] = (lazy_type_1[L] % MOD1 * lazy_type_2[idx] % MOD1) % MOD1;
    lazy_type_1[R] = (lazy_type_1[R] % MOD1 * lazy_type_2[idx] % MOD1) % MOD1;
    if (lazy_type_3[L] != 0) lazy_type_3[L] = (lazy_type_3[L] % MOD1 * lazy_type_2[idx] % MOD1) % MOD1;
    if (lazy_type_3[R] != 0) lazy_type_3[R] = (lazy_type_3[R] % MOD1 * lazy_type_2[idx] % MOD1) % MOD1;
    lazy_type_2[idx] = 1;
}
void push_down_type_3(int idx , int l, int r) {
    if (lazy_type_3[idx] == 0) return;
    int mid = (l + r) >> 1, L = idx << 1, R = L | 1;
    seg[L] = (mid - l + 1) * lazy_type_3[idx] % MOD1;
    seg[R] = (r - mid) * lazy_type_3[idx] % MOD1;
    lazy_type_3[L] = lazy_type_3[idx]; lazy_type_2[L] = 1; lazy_type_1[L] = 0;
    lazy_type_3[R] = lazy_type_3[idx]; lazy_type_2[R] = 1; lazy_type_1[R] = 0;
    lazy_type_3[idx] = 0;
}
void push_down_all(int idx, int l, int r) {
    push_down_type_3(idx, l, r);
    push_down_type_2(idx, l, r);
    push_down_type_1(idx, l, r);
}
void build(int idx, int l, int r) {
    lazy_type_2[idx] = 1;
    lazy_type_1[idx] = lazy_type_3[idx] = 0;
    if (l == r) {
        seg[idx] = a[l]; return;
    }
    int mid = (l + r) >> 1;
    build(idx << 1, l, mid);
    build(idx << 1 | 1, mid + 1, r);
    push_up(idx);
}
void update_type_1(int idx, int l, int r, int ql, int qr, ll val) {
    if (l > qr || r < ql) return;
    if (ql <= l && r <= qr) {
        seg[idx] = (seg[idx] + (r - l + 1) * val) % MOD1;
        lazy_type_1[idx] = (lazy_type_1[idx] + val) % MOD1;
        return;
    }
    push_down_all(idx, l, r);
    int mid = (l + r) >> 1;
    update_type_1(idx << 1, l, mid, ql, qr, val);
    update_type_1(idx << 1 | 1 , mid + 1, r, ql, qr, val);
    push_up(idx);
}
void update_type_2(int idx, int l, int r, int ql, int qr, ll val) {
    if (l > qr || r < ql) return;
    if (ql <= l && r <= qr) {
        seg[idx] = seg[idx] * val % MOD1;
        lazy_type_2[idx] = lazy_type_2[idx] * val % MOD1;
        lazy_type_1[idx] = lazy_type_1[idx] * val % MOD1;
        if (lazy_type_3[idx]) lazy_type_3[idx] = lazy_type_3[idx] * val % MOD1;
        return;
    }
    push_down_all(idx, l, r);
    int mid = (l + r) >> 1;
    update_type_2(idx << 1, l, mid, ql, qr, val);
    update_type_2(idx << 1 | 1, mid + 1, r, ql, qr, val);
    push_up(idx);
}
void update_type_3(int idx, int l, int r, int ql, int qr, ll val) {
    if (l > qr || r < ql) return;
    if (ql <= l && r <= qr) {
        seg[idx] = (r - l + 1) * val % MOD1;
        lazy_type_3[idx] = val % MOD1;
        lazy_type_2[idx] = 1; lazy_type_1[idx] = 0;
        return;
    }
    push_down_all(idx, l, r);
    int mid = (l + r) >> 1;
    update_type_3(idx << 1, l, mid, ql, qr, val);
    update_type_3(idx << 1 | 1, mid + 1, r, ql, qr, val);
    push_up(idx);
}
ll query(int idx, int l, int r, int ql, int qr) {
    if (l > qr || r < ql) return 0;
    if (ql <= l && r <= qr) return seg[idx];
    push_down_all(idx, l, r);
    int mid = (l + r) >> 1;
    return (query(idx << 1, l, mid, ql, qr) + query(idx << 1 | 1, mid + 1, r, ql, qr)) % MOD1;
}
void update_type_1(int l, int r, ll val) { update_type_1(1, 1, n, l, r, val); }
void update_type_2(int l, int r, ll val) { update_type_2(1, 1, n, l, r, val); }
void update_type_3(int l, int r, ll val) { update_type_3(1, 1, n, l, r, val); }
ll query(int l, int r) { return query(1, 1, n, l, r); }
void input() noexcept(true) {
    inall(n, m);
    forr(i, 1, n) cin >> a[i];
    build(1, 1, n);
    TIME;
}
void output() noexcept(true) {
    while (m--) {
        int type; cin >> type;
        if (type == 1) {
            int l, r; ll val;
            inall(l, r, val);
            val %= MOD1;
            update_type_1(l, r, val);
        } else if (type == 2) {
            int l, r; ll val;
            inall(l, r, val);
            val %= MOD1;
            update_type_2(l, r, val);
        } else if (type == 3) {
            int l, r; ll val;
            inall(l, r, val);
            val %= MOD1;
            update_type_3(l, r, val);
        } else {
            int l, r;
            inall(l, r);
            cout << query(l, r) << '\n';
        }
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
