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
// #define int long long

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

int n, m, order_visited = 0, scc_cnt = 0, id[MAXn], low[MAXn]; stack<int> st;
vit a[MAXn], DAG[MAXn], money(MAXn), belong_scc(MAXn); vll money_scc(MAXn);
bl cross_edge[MAXn], visited[MAXn], visited_DAG[MAXn]; ll max_money[MAXn], last_ans = 0;
void tarjan(int u) {
    id[u] = low[u] = ++order_visited;
    st.push(u);
    for (int v : a[u]) {
        if (cross_edge[v] == true) continue;
        if (id[v] == 0) {
            tarjan(v);
            low[u] = min(low[u], low[v]);
        } else low[u] = min(low[u], id[v]);
    }
    if (low[u] == id[u]) {
        scc_cnt++;
        while (true) {
            int v = st.top(); st.pop();
            cross_edge[v] = true;
            belong_scc[v] = scc_cnt;
            money_scc[scc_cnt] += money[v];
            if (v == u) break;
        }
    }
}
void build_DAG(int u) {
    for (int v : a[u]) {
        if (belong_scc[v] != belong_scc[u]) {
            // cout << v << " " << u << '\n';
            // cout << belong_scc[v] << " " << belong_scc[u] << '\n';
            DAG[belong_scc[v]].pub(belong_scc[u]);
            // DAG[belong_scc[u]].pub(belong_scc[v]);
            if (visited[v] == false) {
                visited[v] = true; build_DAG(v);
            }
        }
    }
}
// ll dfs(int u) {
//     if (visited_DAG[belong_scc[u]] == false) return max_money[u];
//     max_money[belong_scc[u]] = money_scc[belong_scc[u]];
//     visited_DAG[belong_scc[u]] = true;
//     for (int v : DAG[belong_scc[u]]) {
//         max_money[belong_scc[u]] = max(max_money[belong_scc[u]], dfs(v) + money_scc[belong_scc[u]]);
//     }
//     return max_money[belong_scc[u]];
// }
ll dfs(int u) {
    if (visited_DAG[u] == true) return max_money[u];
    max_money[u] = money_scc[u];
    visited_DAG[u] = true;
    for (int v : DAG[u]) {
        max_money[u] = max(max_money[u], dfs(v) + money_scc[u]);
    }
    return max_money[u];
}
void input() noexcept(true) {
    inall(n, m); int u, v;
    fill(belong_scc.begin(), belong_scc.begin() + n + 1, 0);
    fill(belong_scc.begin(), belong_scc.begin() + n + 1, 0);
    fill(cross_edge, cross_edge + n + 1, false);
    fill(visited, visited + n + 1, false);
    fill(visited_DAG, visited_DAG + n + 1, false);
    forr(i, 1, n) cin >> money[i];
    forr(i, 1, m) {
        inall(u, v);
        a[u].push_back(v);
    }
    forr(i, 1, n) {
        if (id[i] == 0) tarjan(i);
    }
    forr(i, 1, n) {
        if (visited[i] == false) {
            visited[i] = true; build_DAG(i);
        }
    }
    TIME;
}
void output() noexcept(true) {
    forr(i, 1, scc_cnt) {
        if (visited_DAG[i] == false) {
            ll cur_ = dfs(i);
            last_ans = max(last_ans, cur_);
        }
    }
    cout << last_ans << " ";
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
