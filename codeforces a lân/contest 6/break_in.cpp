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
constexpr long long MAXn = 1000007;

namespace sub_ {
    int q;
    void import_() {
        cin >> q;
    } namespace sub_1 {
        // int type_floor[3] = {1, 3, 4};
        // // void sol_query(ll n) {
        // //     // bl dp[n + 3]; bl floor_1 = false, floor_3 = false, floor_4 = false;
        // //     // rfor(i, n - 1, 0) {
        // //     //     forr(k, 0, 2) {
        // //     //         if (i - type_floor[k] >= 0) {
        // //     //
        // //     //         }
        // //     //     }
        // //     // }
        // //     bl floor_1 = false, floor_3 = false, floor_4 = false;
        // //     if (n % 3 == 0) {
        // //         if (n - 3 == 0) floor_3 = true;
        // //         int remain = n / 3;
        // //         if (remain & 1) floor_3 = true;
        // //     } if (!((n - 1) & 1)) {
        // //         floor_1 = true;
        // //     } if (n % 4 != 0) {
        // //         if (n - 4)
        // //     }
        // // }
        // bl floor_1 = false, floor_3 = false, floor_4 = false, last_floor = false;
        // void back_track(ll n, int step, int type) {
        //     if (n == 0) {
        //         if (step & 1) {
        //             last_floor = true;
        //             if (type == 1) floor_1 = true;
        //             if (type == 3) floor_3 = true;
        //             if (type == 4) floor_4 = true;
        //         }
        //         return;
        //     }
        //     forr(i, 0, 2) {
        //         if (n - type_floor[i] >= 0) {
        //             back_track(n - type_floor[i], step + 1, type);
        //         }
        //     }
        // }
        // void deal_with() {
        //     while (q--) {
        //         ll n; cin >> n;
        //         floor_1 = floor_3 = floor_4 = last_floor = false;
        //         back_track(n - 1, 1, 1);
        //         back_track(n - 3, 1, 3);
        //         back_track(n - 4, 1, 4);
        //         if (floor_1) cout << 1 << " ";
        //         if (floor_3) cout << 3 << " ";
        //         if (floor_4) cout << 4 << " ";
        //         if (last_floor == false) cout << -1 << " ";
        //         cout << '\n';
        //     }
        // }
        bitset<MAXn> dp;
        void deal_with() {
            dp.reset(); dp[0] = false;
            dp[1] = dp[3] = dp[4] = true; dp[2] = false;
            forr(i, 5, 1000000) {
                if (dp[i - 1] == false || dp[i - 3] == false || dp[i - 4] == false) dp[i] = true;
                // if (dp[i - 1] == true) dp[i] = true;
                // if (dp[i - 3] == true) dp[i] = true;
                // if (dp[i - 4] == true) dp[i] = true;
            }
            while (q--) {
                ll n; cin >> n;
                if (dp[n] == true) {
                    if (n >= 1 && dp[n - 1] == false) cout << 1 << " ";
                    if (n >= 3 && dp[n - 3] == false) cout << 3 << " ";
                    if (n >= 4 && dp[n - 4] == false) cout << 4 << " ";
                } else cout << -1;
                cout << '\n';
            }
        }
    } namespace sub_2 {
        int dp[7] = {0, 1, 0, 1, 1, 1, 1};
        void deal_with() {
            while (q--) {
                ll n; cin >> n;
                ll remain = n % 7;
                if (dp[remain] == 0) cout << -1;
                else {
                    if (remain >= 1 && dp[(remain - 1 + 7) % 7] == 0) cout << 1 << " ";
                    if (remain >= 3 && dp[(remain - 3 + 7) % 7] == 0) cout << 3 << " ";
                    if (remain >= 4 && dp[(remain - 4 + 7) % 7] == 0) cout << 4 << " ";
                }
                cout << '\n';
            }
        }
    } void export_() {
        sub_2::deal_with();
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