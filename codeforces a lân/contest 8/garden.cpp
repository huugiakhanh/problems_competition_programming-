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
long long pow_mod (long long a, long long b, long long mod) noexcept(true) { long long res = 1; a = a % mod; while (b > 0) { if (b & 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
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

namespace sub_ {
    int n, m, k; v(pii) have_tree(3007);
    void import_() {
        inall(m, n, k);
        forr(i, 1, k) {
            inall(have_tree[i].F, have_tree[i].S);
        }
    } namespace sub_1 {
        int a[1000][1000];
        int dfs(int x, int y) {
            if (x == m && y == n) {
                return 1;
            }
            int cnt = 0; bl ok_x = true, ok_y = true;
            int next_x = x + 1, next_y = y + 1;
            // if (next_x > m || next_y > n) return 0;
            // forr(i, 1, k) {
            //     if (next_x == have_tree[i].F && y == have_tree[i].S) ok_x = false;
            //     if (x == have_tree[i].F && next_y == have_tree[i].S) ok_y = false;
            // }
            if (next_x <= m && a[next_x][y] == 0) cnt += dfs(next_x, y);
            if (next_y <= n && a[x][next_y] == 0) cnt += dfs(x, next_y);
            return cnt;
        } void deal_with() {
            mset(a, 0);
            forr(i, 1, k) {
                a[have_tree[i].F][have_tree[i].S] = -1;
            }
            cout << dfs(1, 1) << '\n';
        }
    }namespace sub_2 {
        int a[1007][1007]; ll dp[1007][1007];
         void deal_with() {
             mset(a, 0); dp[1][0] = 1;
             forr(i, 1, k) {
                 a[have_tree[i].F][have_tree[i].S] = -1;
             }
             forr(i, 1, m) {
                 forr(j, 1, n) {
                     if (a[i][j] == -1) dp[i][j] = 0;
                     else dp[i][j] = (dp[i - 1][j] + dp[i][j - 1]) % MOD1;
                 }
             }
             cout << dp[m][n];
        }
    } namespace sub_3 {
        ll ans = 0; ll fac_mod_[MAXn << 1];
        void process_fac() {
            fac_mod_[0] = fac_mod_[1] = 1;
            forr(i, 2, 200003) fac_mod_[i] = (fac_mod_[i - 1] * i) % MOD1;
        } ll inv_2(ll num, ll mod) {
            return pow_mod(num, mod - 2, mod);
        }
        void deal_with() {
            process_fac();
            ll top = fac_mod_[m + n - 2];
            ll under = (fac_mod_[m - 1] * fac_mod_[n - 1]) % MOD1;
            ans = (top % MOD1 * inv_2(under, MOD1)) % MOD1;
            cout << ans << '\n';
        }
    } namespace sub_4 {
        ll ans = 0; ll fac_mod_[MAXn << 1];
        void process_fac() {
            fac_mod_[0] = fac_mod_[1] = 1;
            forr(i, 2, 200003) fac_mod_[i] = (fac_mod_[i - 1] * i) % MOD1;
        } ll inv_2(ll num, ll mod) {
            return pow_mod(num, mod - 2, mod);
        } ll cal_(int x, int y) {
            ll top = fac_mod_[x + y - 2];
            ll under = (fac_mod_[x - 1] * fac_mod_[y - 1]) % MOD1;
            ll ans_ = ((top % MOD1) * inv_2(under, MOD1)) % MOD1;
            return ans_;
        } void deal_with() {
            process_fac();
            ll have_1 = cal_(have_tree[1].F, have_tree[1].S);
            ll have_2 = cal_(m - have_tree[1].F + 1, n - have_tree[1].S + 1);
            ans = (cal_(m, n) - ((have_1 % MOD1) * (have_2 % MOD1)) % MOD1 + MOD1) % MOD1 ;
            cout << ans % MOD1 << '\n';
        }
    } namespace sub_5 {
        ll ans = 0; ll fac_mod_[MAXn << 1];
        void process_fac() {
            fac_mod_[0] = fac_mod_[1] = 1;
            forr(i, 2, 200003) fac_mod_[i] = (fac_mod_[i - 1] * i) % MOD1;
        } ll inv_2(ll num, ll mod) {
            return pow_mod(num, mod - 2, mod);
        } ll cal_(int x, int y) {
            ll top = fac_mod_[x + y - 2];
            ll under = (fac_mod_[x - 1] * fac_mod_[y - 1]) % MOD1;
            ll ans_ = ((top % MOD1) * inv_2(under, MOD1)) % MOD1;
            return ans_;
        } void deal_with() {
            process_fac();
            if (have_tree[1].F > have_tree[2].F) {
                swap(have_tree[1], have_tree[2]);
            }
            ll tree_1_1 = cal_(have_tree[1].F, have_tree[1].S), tree_1_n = cal_(m - have_tree[1].F + 1, n - have_tree[1].S + 1);
            ll tree_2_1 = cal_(have_tree[2].F, have_tree[2].S), tree_2_n = cal_(m - have_tree[2].F + 1, n - have_tree[2].S + 1);
            ll tree_1 = (tree_1_1 % MOD1) * (tree_1_n % MOD1) % MOD1, tree_2 = (tree_2_1 % MOD1) * (tree_2_n % MOD1) % MOD1;
            ll remain_tree = 0;
            if (have_tree[1].S <= have_tree[2].S) {
                ll d1 = have_tree[2].F - have_tree[1].F + 1;
                ll d2 = have_tree[2].S - have_tree[1].S + 1;
                ll paths_between = cal_(d1, d2);
                remain_tree = (((tree_1_1 * paths_between) % MOD1) * tree_2_n) % MOD1;
            }
            ans = (cal_(m, n) - tree_1 - tree_2 + remain_tree + MOD1) % MOD1;
            cout << ans % MOD1 << '\n';
        }
    } namespace sub_6 {
        ll ans = 0; ll fac_mod_[MAXn << 1]; v(pii) trees; ll dp[3007];
        void process_fac() {
            fac_mod_[0] = fac_mod_[1] = 1;
            forr(i, 2, 200003) fac_mod_[i] = (fac_mod_[i - 1] * i) % MOD1;
        } ll inv_2(ll num, ll mod) {
            return pow_mod(num, mod - 2, mod);
        } ll cal_(int x, int y) {
            ll top = fac_mod_[x + y - 2];
            ll under = (fac_mod_[x - 1] * fac_mod_[y - 1]) % MOD1;
            ll ans_ = ((top % MOD1) * inv_2(under, MOD1)) % MOD1;
            return ans_;
        } ll cal_2(int x1, int y1, int x2, int y2) {
            if (x1 < x2 || y1 < y2) return 0;
            ll top = fac_mod_[x1 - x2 + y1 - y2];
            ll under = (fac_mod_[x1 - x2] * fac_mod_[y1 - y2]) % MOD1;
            ll ans_ = ((top % MOD1) * inv_2(under, MOD1)) % MOD1;
            return ans_;
        } bl compare(const pii& l, const pii& r) {
            if (l.F == r.F) return l.S < r.S;
            return l.F < r.F;
        }
        void deal_with() {
            process_fac();
            forr(i, 1, k) trees.pub(have_tree[i]);
            trees.pub({m, n});
            sort(trees.begin(), trees.end()); mset(dp, 0);
            forr(i, 0, k) {
                dp[i] = cal_(trees[i].F, trees[i].S);
                forr(j, 0, i - 1) {
                    if (trees[j].S <= trees[i].S) {
                        dp[i] = (dp[i] - dp[j] * cal_2(trees[i].F, trees[i].S, trees[j].F, trees[j].S) % MOD1 + MOD1) % MOD1;
                    }
                }
            }
            cout << dp[k];
        }
    }
    void export_() {
    // if (k == 0) {
    //     sub_3::deal_with();
    // } else if (k == 1) {
    //     sub_4::deal_with();
    // } else if (k == 2) {
    //     sub_5::deal_with();
    // } else if (m + n <= 20) {
    //     sub_1::deal_with();
    // } else if (m <= 1000 && n <= 1000) {
    //     sub_2::deal_with();
    // } else {
    //     sub_6::deal_with();
    // }
        sub_6::deal_with();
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