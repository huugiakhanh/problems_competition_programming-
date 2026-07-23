// huu khanh chy

// #pragma once
// #pragma GCC optimize("Os")
#pragma GCC optimize("O2")
// #pragma GCC target("fma")
// #pragma GCC target("sse,sse2")
// #pragma GCC target("sse3,ssse3")
// #pragma GCC target("sse4.1,sse4.2")
// #pragma GCC target("bmi,bmi2")
// #pragma GCC target("popcnt,lzcnt")
// #pragma GCC optimize("inline")
// #pragma GCC optimize("fast-math")
// #pragma GCC optimize("Ofast")

#define anhnguyet_huukhanh
#ifdef anhnguyet_huukhanh
    #pragma GCC optimize("O3")
    #pragma GCC optimize("unroll-loops")
    // #pragma GCC target("avx,avx2")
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
constexpr long long MAXn = 100007;

int n, q; vit a(MAXn);
vector<unordered_map<int,int>> seg(2 * MAXn);
// void build(vit &a_, int idx, int l, int r) {
//     if (l == r) {
//         seg[idx][a_[l]] = 1;
//         return;
//     }
//     int mid = l + ((r - l) >> 1);
//     build(a_, idx << 1, l, mid);
//     build(a_, idx << 1 | 1, mid + 1, r);
//      if (seg[idx << 1].size() > seg[idx << 1 | 1].size()) {
//          seg[idx] = seg[idx << 1];
//          for (auto& p : seg[idx << 1 | 1]) seg[idx][p.F] += p.S;
//      } else {
//          seg[idx] = seg[idx << 1 | 1];
//          for (auto& p : seg[idx << 1]) seg[idx][p.F] += p.S;
//      }
//     // for (auto& p : seg[idx << 1]) seg[idx][p.F] += p.S;
// }
void build() {
   for (int i = 0; i < n; i++) {
        seg[n + i][a[i]] = 1;
   } for (int i = n - 1; i > 0; --i) {
        if (seg[i << 1].size() > seg[i << 1 | 1].size()) {
            seg[i] = seg[i << 1];
            for (auto& p : seg[i << 1 | 1]) seg[i][p.F] += p.S;
        } else {
            seg[i] = seg[i << 1 | 1];
            for (auto& p : seg[i << 1]) seg[i][p.F] += p.S;
        }
    }
}
void query(int l, int r, unordered_map<int, int>& res) {
    r++;
    for (l += n, r += n; l < r; l >>= 1, r >>= 1) {
        if (l & 1) {
            for (auto& p : seg[l]) res[p.F] += p.S;
            l++;
        }
        if (r & 1) {
            r--;
            for (auto& p : seg[r]) res[p.F] += p.S;
        }
    }
}
// int get_max(int l, int r) {
//     unordered_map<int, int> res;
//     l += n; r += n;
//     while (l <= r) {
//         if (l & 1) {
//             for (auto& p : seg[l]) res[p.F] += p.S;
//             l++;
//         }
//         if ((r & 1) == 0) {
//             for (auto& p : seg[r]) res[p.F] += p.S;
//             r--;
//         }
//         l >>= 1; r >>= 1;
//     }
//     int ans = -1, cnt_ans = 0;
//     for (auto& p : res) {
//         if (p.second > cnt_ans) {
//             cnt_ans = p.S;
//             ans = p.first;
//         } else if (p.S == cnt_ans) {
//             ans = min(ans, p.F);
//         }
//     }
//     return ans;
// }
// void query(int idx, int l, int r, int ql, int qr, unordered_map<int,int>& cur_) {
//     if (l > qr || r < ql) return;
//     if (ql <= l && r <= qr) {
//         for (auto& p : seg[idx]) {
//             cur_[p.F] += p.S;
//         }
//         return;
//     }
//     int mid = l + ((r - l) >> 1);
//     query(idx << 1, l, mid, ql, qr, cur_);
//     query(idx << 1 | 1, mid + 1, r, ql, qr, cur_);
// }
int get_max(int l, int r) {
    unordered_map<int, int> mp; mp.reserve(r - l + 1);
    query(l - 1, r - 1, mp);
    int ans = -1, cnt_ans = 0;
    for (auto& p : mp) {
        if (p.S > cnt_ans) {
            cnt_ans = p.S; ans = p.F;
        } else if (p.S == cnt_ans) ans = max(ans, p.F);
    }
    return ans;
}
void input() noexcept(true) {
    inall(n, q);
    forr(i, 0, n - 1) cin >> a[i];
    // build(a, 1, 1, n);
    build();
    TIME;
}
void output() noexcept(true) {
    while (q--) {
        int l, r; inall(l, r);
        cout << get_max(l, r) << '\n';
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
