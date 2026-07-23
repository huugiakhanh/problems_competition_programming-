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
constexpr long long MAXn = 200005;

namespace sub_ {
    int n, m, h; v(pli) a[MAXn]; vbl have_thk(MAXn, false);
    void import_() {
        inall(n, m, h);
        forr(i, 1, h) { int x; cin >> x; have_thk[x] = true; }
        forr(i, 1, m) {
            int u, v, w; inall(u, v, w);
            a[u].pub({w, v});
            a[v].pub({w, u});
        }
    } namespace sub_1 {
        ll dis_1[MAXn], dis_n[MAXn], ans_dis = LLONG_MAX;
        void dijkstra(ll* dis_, int s) {
            fill(dis_, dis_ + n + 3, LLONG_MAX);
            priority_queue<pli, vector<pli>, greater<pli>> p;
            dis_[s] = 0; p.push({dis_[s], s});
            while (!p.empty()) {
                auto [d, u] = p.top(); p.pop();
                if (d != dis_[u]) continue;
                for (auto [w, v] : a[u]) {
                    if (dis_[v] > dis_[u] + w) {
                        dis_[v] = dis_[u] + w;
                        p.push({dis_[v], v});
                    }
                }
            }
        } void deal_with() {
            dijkstra(dis_1, 1); dijkstra(dis_n, n);
            forr(i, 1, n) {
                if (dis_1[i] != LLONG_MAX && dis_n[i] != LLONG_MAX) {
                    ans_dis = min(ans_dis, max(dis_n[i], dis_1[i]));
                }
            }
            if (ans_dis == LLONG_MAX) ans_dis = -1;
            cout << ans_dis;
        }
    } namespace sub_3 {
        ll dis_1[MAXn][2], dis_n[MAXn][2], ans_dis = LLONG_MAX, time_1 = LLONG_MAX, time_n = LLONG_MAX;
        void dijkstra(ll dis_[MAXn][2], int s) {
            forr(i, 1, n) {
                dis_[i][1] = LLONG_MAX;
                dis_[i][0] = LLONG_MAX;
            }
            int now_stare = have_thk[s];
            dis_[s][now_stare] = 0;
            priority_queue<pair<ll, pii>, vector<pair<ll, pii>>, greater<pair<ll, pii>>> p;
            p.push({0, {s, now_stare}});
            while (!p.empty()) {
                auto [d, temp] = p.top(); auto [u, stare] = temp;
                p.pop();
                if (d > dis_[u][stare]) continue;
                if (stare == 0 && have_thk[u]) {
                    if (d < dis_[u][1]) {
                        dis_[u][1] = d; p.push({d, {u, 1}});
                    }
                }
                for (auto [w, v] : a[u]) {
                    if (stare == 0) {
                        int then_stare = have_thk[v];
                        if (dis_[v][then_stare] > d + w) {
                            dis_[v][then_stare] = d + w;
                            p.push({dis_[v][then_stare], {v, then_stare}});
                        }
                    } else {
                        if (dis_[v][1] > d + (w >> 1)) {
                            dis_[v][1] = d + (w >> 1);
                            p.push({dis_[v][1], {v, 1}});
                        }
                    }
                }
            }
        } void deal_with() {
            dijkstra(dis_1, 1), dijkstra(dis_n, n);
            forr(i, 1, n) {
                time_1 = min(dis_1[i][0],dis_1[i][1]);
                time_n = min(dis_n[i][0],dis_n[i][1]); // cout << time_n << " " << time_1 << '\n';
                if (time_1 != LLONG_MAX && time_n != LLONG_MAX) {
                    ans_dis = min(ans_dis, max(time_1, time_n));
                }
            }
            if (ans_dis == LLONG_MAX) ans_dis = -1;
            cout << ans_dis;
        }
    }
    void export_() {
        // if (h == 0) sub_1::deal_with()
        sub_3::deal_with();
    }
}
void input() noexcept(true) {
    sub_::import_();
    TIME;
}
void output() noexcept(true) {
    sub_::export_();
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