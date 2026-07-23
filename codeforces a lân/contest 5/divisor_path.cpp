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
// inline long long fac_mod (long long num, long long mod) noexcept(true) { unsigned long long res = 1; for (unsigned long long i = 2; i <= num; ++i) res = (res * i) % mod; return res; }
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

constexpr long long MOD0 = 998244353LL;
constexpr long long MOD1 = 1000000007LL;
constexpr long long MOD2 = 1000000009LL;
constexpr long long MOD3 = 2147483647LL;
constexpr long long INF = 1000000000000000000LL;
constexpr int base1= 310;
constexpr int base2 = 256;
constexpr long long MAXn = 300007;

namespace sub_ {
    struct node {
        ll u, v;
        void in_(){ inall(u, v); }
    } query[MAXn];
    ll d, q;
    void import_() {
        inall(d, q);
        forr(i, 1, q) query[i].in_();
    } namespace sub_1_2 {
        vit cnt_divi(1000007), divi; v(pii) edge[307]; bitset<1000007> primes;
        vvll shortest_path, cnt_path; int id_node[1000007], n;
        void process_primes() {
            primes.set(); primes[0] = primes[1] = false;
            for (int i = 2; i * i<= 1000007; ++i) {
                if (primes[i]) {
                    for (int j = i * i; j <= 1000007; j += i) primes[j] = false;
                }
            }
        } void floyd() {
            shortest_path.assign(n + 3, vll((n + 3), INF));
            cnt_path.assign(n + 3, vll((n + 3), 0));
            forr(u, 1, n) {
                shortest_path[u][u] = 1;
                cnt_path[u][u] = 1;
            }
            for (int u = 1; u <= n; ++u) {
                if (edge[u].empty()) continue;
                for (auto [v, w] : edge[u]) {
                    if (w < shortest_path[u][v]) {
                        shortest_path[u][v] = w;
                        cnt_path[u][v] = 1;
                    } else if (w == shortest_path[u][v]) {
                        cnt_path[u][v]++;
                    }
                }
            }
            for (int k = 1; k <= n; ++k) {
                for (int i = 1; i <= n; ++i) {
                    for (int j = 1; j <= n; ++j) {
                        if (shortest_path[i][k] != INF && shortest_path[k][j] != INF) {
                            if (shortest_path[i][k] + shortest_path[k][j] < shortest_path[i][j]) {
                                shortest_path[i][j] = shortest_path[i][k] + shortest_path[k][j];
                                cnt_path[i][j] = cnt_path[i][k] * cnt_path[k][j];
                            }
                            else if (shortest_path[i][k] + shortest_path[k][j] == shortest_path[i][j] && i != j) {
                                cnt_path[i][j] += cnt_path[i][k] * cnt_path[k][j];
                            }
                        }
                    }
                }
            }
        }
        void process() {
            for (int i = 1; i <= 1000000; ++i) {
                for (int j = i; j <= 1000000; j += i) {
                    cnt_divi[j]++;
                }
            }
            for (int i = 1; i * i <= d; ++i) {
                if (d % i == 0) {
                    divi.pub(i);
                    int i2 = d / i;
                    if (i != i2) divi.pub(i2);
                }
            }
            SORT(divi); n = divi.size();
            for (int i = 0; i < n; ++i) {
                id_node[divi[i]] = i + 1;
            }
        }
        void deal_with() {
            process(); process_primes();
            for (int u : divi) {
                for (int v : divi) {
                    if (u == v) continue;
                    if (v > u) {
                        if (v % u == 0 && primes[v / u] == true) {
                            int w = (int)cnt_divi[v] - cnt_divi[u];
                            edge[id_node[v]].pub({id_node[u], w});
                            edge[id_node[u]].pub({id_node[v], w});
                        }
                    }
                }
            }
            floyd();
            forr(i, 1, q) {
                cout << cnt_path[id_node[query[i].u]][id_node[query[i].v]]<< '\n';
            }
        }
    } namespace sub_3 {
        ll fac_mod[55]; vll primes_d;
        void process() {
            fac_mod[0] = 1; fac_mod[1] = 1;
            forr(i, 2, 51) {
                fac_mod[i] = (fac_mod[i - 1] * i) % MOD0;
            }
        } void process_primes_d(ll d_) {
            for (ll i = 2; i * i <= d_; ++i) {
                if (d_ % i == 0) {
                    while (d_ % i == 0) {
                        d_ /= i;
                    }
                    primes_d.pub(i);
                }
            }
            if (d_ > 1) primes_d.pub(d_);
        }
        void cal(ll u, ll v) {
            // if (v > u) swap(u, v);
            ll total_diff_u = 0, cur_deno_u = 1;
            ll total_diff_v = 0, cur_deno_v = 1;
            for (ll t : primes_d) {
                ll diff_u = 0, diff_v = 0, cur_diff = 0;
                while (u % t == 0) {
                    diff_u++; u /= t;
                } while (v % t == 0) {
                    diff_v++; v /= t;
                }
                if (diff_u > diff_v) {
                    cur_diff = diff_u - diff_v;
                    total_diff_u += cur_diff;
                    cur_deno_u = (cur_deno_u * pow_mod(fac_mod[cur_diff], MOD0 - 2, MOD0)) % MOD0;
                } else {
                    cur_diff = diff_v - diff_u;
                    total_diff_v += cur_diff;
                    cur_deno_v = (cur_deno_v * pow_mod(fac_mod[cur_diff], MOD0 - 2, MOD0)) % MOD0;
                }
                // cur_diff = abs(diff_u - diff_v); total_diff += cur_diff;
                // cout << diff_u << " " << diff_v << " " << cur_diff << '\n';
                // cur_deno = (cur_deno * pow_mod(fac_mod[cur_diff], MOD0 - 2, MOD0)) % MOD0;
            }
            // ll ans = (fac_mod[total_diff] * cur_deno) % MOD0;
            // cout << ans << '\n';
            ll ans = (fac_mod[total_diff_u] * cur_deno_u) % MOD0;
            ll ans_ = (fac_mod[total_diff_v] * cur_deno_v) % MOD0;
            cout << (ans * ans_) % MOD0 << '\n';
        }
        void deal_with() {
            process(); process_primes_d(d);
            forr(i, 1, q) {
                cal(query[i].u, query[i].v);
            }
        }
    } void export_() {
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