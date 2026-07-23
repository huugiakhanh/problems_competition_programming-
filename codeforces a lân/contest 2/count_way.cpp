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
// inline long long gcd_(long long a, long long b) noexcept(true) { while (a != 0) { long long uc = a; a = b % a ; b = uc; } return b; }
// inline long long lcd_(long long a, long long b) noexcept(true) { long long res = (a * b) / gcd_(a, b); return res; }
// inline long long pow_(long long a, long long b) noexcept(true) { long long res = 1; while (b) { if (b & 1) { res *= a; } a = a * a; b >>= 1; } return res; }
// inline long long fac_(long long num) noexcept(true) { unsigned long long res = 1; for (unsigned long long i = 2; i <= num; ++i) res *= i; return res; }
// inline long long pow_mod (long long a, long long b, long long mod) noexcept(true) { long long res = 1; a = a % mod; while (b > 0) { if (b & 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
// inline long long fac_mod (long long num, long long mod) noexcept(true) { unsigned long long res = 1; for (unsigned long long i = 2; i <= num; ++i) res = (res * i) % mod; return res; }
// inline long long ceil_safe(long long num) noexcept(true) { if (num <= 0) { return 0; } long long num_sqrt = (long long)sqrt((double)(num - 1)); while (num_sqrt * num_sqrt > num - 1) { num_sqrt--; } while ((num_sqrt + 1) * (num_sqrt + 1) <= num - 1) { num_sqrt++; } num_sqrt++; return num_sqrt; }
// inline long long floor_safe(long long num) noexcept(true) { if (num <= 0) { return 0; } long long num_sqrt = (long long)sqrt((double)num); while (num_sqrt * num_sqrt > num) { num_sqrt--; } while ((num_sqrt + 1) * (num_sqrt + 1) <= num) { num_sqrt++; } return num_sqrt; }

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
constexpr long long MAXn = 503;

int dp[505][505][505];
namespace sub_ {
    int n; cr a[MAXn][MAXn];
    void import_() {
        cin >> n; // s += a[1][1];
        forr(i, 1, n) {
            forr(j, 1, n) {
                cin >> a[i][j];
            }
        }
    }
    // namespace sub_1 {
    //     int dx[2] = {1, 0}, dy[2] = {0, 1};
    //     vstr ans;
    //     void dfs(int i, int j, str cur_s) {
    //         if (cur_s.size() == 2 * (n - 1)) {
    //             cur_s += a[n][n];
    //             ans.pub(cur_s); return;
    //         }
    //         forr(id, 0, 1) {
    //             int idx = i + dx[id], jdx = j + dy[id];
    //             if (idx >= 1 && idx <= n && jdx >= 1 && jdx <= n) {
    //                 cur_s += a[i][j];
    //                 // cerr << cur_s << '\n';
    //                 dfs(idx, jdx, cur_s);
    //                 cur_s.pop_back();
    //             }
    //         }
    //     }
    //     bl check(str s) {
    //         str s_ = s; REV(s);
    //         return s_ == s;
    //     } void deal_with() {
    //         str s = "";
    //         dfs(1, 1, s);
    //         ll last_ans = 0;
    //         for (auto s : ans) {
    //             if (check(s)) last_ans = (last_ans + 1) % MOD1;
    //         } cout << last_ans % MOD1;
    //     }
    // }
    // namespace sub_2 {
    //     ll dp[MAXn][MAXn][MAXn][MAXn];
    //     ll dfs(int r1, int c1, int r2, int c2, int step) {
    //         if (a[r1][c1] != a[r2][c2]) return 0;
    //         if (step == n - 1) {
    //             if (r1 == r2 && c1 == c2) return 1;
    //             return 0;
    //         }
    //         if (dp[r1][c1][r2][c2] != -1) return dp[r1][c1][r2][c2];
    //         ll cnt_way = 0;
    //         if (r1 + 1 <= n && r2 - 1 >= 1) {
    //             cnt_way = (cnt_way + dfs(r1 + 1, c1, r2 - 1, c2, step + 1)) % MOD1;
    //         } if (r1 + 1 <= n && c2 - 1 >= 1) {
    //             cnt_way = (cnt_way + dfs(r1 + 1, c1, r2, c2 - 1, step + 1)) % MOD1;
    //         } if (c1 + 1 <= n && c2 - 1 >= 1) {
    //             cnt_way = (cnt_way + dfs(r1, c1 + 1, r2, c2 - 1, step + 1)) % MOD1;
    //         } if (c1 + 1 <= n && r2 - 1 >= 1) {
    //             cnt_way = (cnt_way + dfs(r1, c1 + 1, r2 - 1, c2, step + 1)) % MOD1;
    //         } dp[r1][c1][r2][c2] = cnt_way;
    //         return cnt_way;
    //     }
    //     void deal_with() {
    //         if (a[1][1] != a[n][n]) {
    //             cout << 0; return;
    //         }
    //         mset(dp, -1);
    //         cout << dfs(1, 1, n, n, 0);
    //     }
    // }
    // namespace sub_3 {
    // int dp[2][505][505];
    // void deal_with() {
    //     if (a[1][1] != a[n][n]) {
    //         cout << 0 << '\n';
    //         return;
    //     }
    //     dp[0][1][n] = 1;
    //     for (int step = 1; step <= n - 1; ++step) {
    //         int cur = step % 2;
    //         int prev = 1 - cur;
    //         for (int i = 1; i <= n; ++i) {
    //             for (int j = 1; j <= n; ++j) {
    //                 dp[cur][i][j] = 0;
    //             }
    //         }
    //         int min_r1 = max(1, step + 2 - n);
    //         int max_r1 = min(n, step + 1);
    //         int min_r2 = max(1, 2 * n - step - n);
    //         int max_r2 = min(n, 2 * n - step - 1);
    //         for (int r1 = min_r1; r1 <= max_r1; ++r1) {
    //             for (int r2 = min_r2; r2 <= max_r2; ++r2) {
    //                 int c1 = step + 2 - r1;
    //                 int c2 = 2 * n - step - r2;
    //                 if (a[r1][c1] == a[r2][c2]) {
    //                     long long ways = 0;
    //                     ways += dp[prev][r1][r2];
    //                     ways += dp[prev][r1 - 1][r2];
    //                     ways += dp[prev][r1][r2 + 1];
    //                     ways += dp[prev][r1 - 1][r2 + 1];
    //                     dp[cur][r1][r2] = ways % MOD1;
    //                 }
    //             }
    //         }
    //     }
    //     long long last_ans = 0;
    //     for (int i = 1; i <= n; ++i) {
    //         last_ans = (last_ans + dp[(n - 1) % 2][i][i]) % MOD1;
    //     }
    //
    //     cout << last_ans << '\n';
    // }
    // }
    namespace sub_2_test {
        ll dfs(int r1, int c1, int r2, int c2, int step) {
            if (a[r1][c1] != a[r2][c2]) return 0;
            if (step == n - 1) {
                if (r1 == r2) return 1;
                return 0;
            }
            if (dp[step][r1][r2] != -1) return dp[step][r1][r2];

            ll cnt_way = 0;
            if (r1 + 1 <= n && r2 - 1 >= 1) {
                cnt_way = (cnt_way + dfs(r1 + 1, c1, r2 - 1, c2, step + 1)) % MOD1;
            }
            if (r1 + 1 <= n && c2 - 1 >= 1) {
                cnt_way = (cnt_way + dfs(r1 + 1, c1, r2, c2 - 1, step + 1)) % MOD1;
            }
            if (c1 + 1 <= n && c2 - 1 >= 1) {
                cnt_way = (cnt_way + dfs(r1, c1 + 1, r2, c2 - 1, step + 1)) % MOD1;
            }
            if (c1 + 1 <= n && r2 - 1 >= 1) {
                cnt_way = (cnt_way + dfs(r1, c1 + 1, r2 - 1, c2, step + 1)) % MOD1;
            }
            dp[step][r1][r2] = (int)cnt_way;
            return cnt_way;
        }

        void deal_with() {
            if (a[1][1] != a[n][n]) {
                cout << 0; return;
            }
            mset(dp, -1);
            cout << dfs(1, 1, n, n, 0);
        }
    }
    void export_() {
        sub_2_test::deal_with();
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