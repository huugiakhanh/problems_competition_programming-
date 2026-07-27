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
// #pragma GCC optimize("fast-math")
// #pragma GCC optimize("Ofast")
// #pragma GCC target("avx,avx2")

// #define anhnguyet_huukhanh
#ifdef anhnguyet_huukhanh
    #pragma GCC optimize("O3")
    #pragma GCC optimize("unroll-loops")
    #pragma GCC optimize("inline")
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
inline long long inv_(long long num, long long mod) noexcept(true) { return pow_mod(num, mod - 2, mod); }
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
constexpr int int_0x3f = 1061109567;
constexpr long long ll_0x3f = 4557430888798830399LL;
constexpr int base1= 310;
constexpr int base2 = 256;
constexpr long long MAXn = 100007;

namespace sub_ {
    int n, x; vit a(MAXn);
    void import_() {
        inall(n, x);
        forr(i, 1, n) cin >> a[i];
    } namespace sub_1_2 {
        vit max_last_group(MAXn); ll ans = 0;
        void back_track(int id, int number_group, ll diff_val) {
            if (diff_val > x) return;
            if (id > n) {
                ans++;
                if (ans > MOD1) ans -= MOD1;
                return;
            }
            forr(no_group, 1, number_group) {
                int old_max = max_last_group[no_group];
                ll insert_diff_val = a[id] - old_max;
                max_last_group[no_group] = a[id];
                back_track(id + 1, number_group, diff_val + insert_diff_val);
                max_last_group[no_group] = old_max;
            }
            max_last_group[number_group + 1] = a[id];
            back_track(id + 1, number_group + 1, diff_val);
        }
        void deal_with() {
            sort(a.begin() + 1, a.begin() + n + 1);
            back_track(1, 0, 0);
            cout << ans << '\n';
        }
    } namespace sub_3 {
        unordered_map<int, int> freqs;
        ll bell_number[1007], Ckn[1007][1007], ans = 1;
        void init() {
            bell_number[0] = bell_number[1] = 1;
            Ckn[0][0] = 1;
            // Ckn[2][1] = Ckn[2][2] = 1;
            forr(i, 1, 1000) {
                Ckn[i][0] = Ckn[i][i] = 1;
                forr(j, 1, i - 1) {
                    Ckn[i][j] = (Ckn[i - 1][j] + Ckn[i - 1][j - 1]) % MOD1;
                }
            }
            forr(i, 2, 1007) {
                bell_number[i] = 0;
                forr(k, 0, 1007) {
                    bell_number[i] = (bell_number[i] + Ckn[i - 1][k] * bell_number[k]) % MOD1;
                }
            }
            // cout << Ckn[2 + 1][1 + 1] * bell_number[1] + Ckn[2 + 1][2 + 1] * bell_number[2] << '\n';
        }
        void deal_with() {
            forr(i, 1, n) freqs[a[i]]++;
            init();
            for (auto c : freqs) {
                ans = (ans * bell_number[c.S]) % MOD1;
            }
            cout << ans;
        }
    } namespace sub_4 {
        unordered_map<int, int> freqs;
        ll bell_number[1007], Ckn[1007][1007], ans = 1;
        void init() {
            bell_number[0] = bell_number[1] = 1;
            Ckn[0][0] = 1;
            forr(i, 1, 1000) {
                Ckn[i][0] = Ckn[i][i] = 1;
                forr(j, 1, i - 1) {
                    Ckn[i][j] = (Ckn[i - 1][j] + Ckn[i - 1][j - 1]) % MOD1;
                }
            }
            forr(i, 2, 1007) {
                bell_number[i] = 0;
                forr(k, 0, 1007) {
                    bell_number[i] = (bell_number[i] + Ckn[i - 1][k] * bell_number[k]) % MOD1;
                }
            }
        }
        void deal_with() {
            sort(a.begin() + 1, a.begin() + n + 1);
            init();
            forr(i, 1, n) freqs[a[i]]++;
            for (auto c : freqs) {
                ans = (ans * bell_number[c.S]) % MOD1;
            }
            for (auto [val, freq] : freqs) {
                if (freqs.count(val + 1)) {
                    ll freq_next_val = freqs[val + 1];
                    ll remainder_a = (bell_number[freq + 1] - bell_number[freq] + MOD1) % MOD1;
                    ll remainder_b = (bell_number[freq_next_val + 1] - bell_number[freq_next_val] + MOD1) % MOD1;
                    ll mix_remainder = (remainder_a * remainder_b) % MOD1, other_val = 1;
                    for (auto [val_2, freq_2] : freqs) {
                        if (val_2 != val && val_2 != val + 1) {
                            other_val = (other_val * bell_number[freq_2]) % MOD1;
                        }
                    }
                    ll delta_ans = (other_val * mix_remainder) % MOD1;
                    ans = (ans + delta_ans) % MOD1;
                }
            }
            cout << ans;
        }
    } namespace sub_5 {
        ll dp[103][53][10003], ans = 0;
        void add(ll& val, ll& val_2) {
            val = (val + val_2) % MOD1;
        }
        void deal_with() {
            sort(a.begin() + 1, a.begin() + n + 1, greater<ll>{});
            dp[0][0][0] = 1;
            forr(i, 1, n) {
                forr(no_group, 0, i) {
                    forr(diff_val, 0, 10000) {
                        add(dp[i][no_group][diff_val], dp[i - 1][no_group][diff_val]);

                        ll add_group = dp[i - 1][no_group][diff_val] * no_group;
                        add(dp[i][no_group][diff_val], add_group);

                        if (diff_val - a[i] >= 0 && no_group - 1 >= 0) add(dp[i][no_group][diff_val], dp[i - 1][no_group - 1][diff_val - a[i]]);

                        // if (diff_val + a[i]) {
                        ll add_group_2 = dp[i - 1][no_group + 1][diff_val + a[i]] * (no_group + 1);
                        add(dp[i][no_group][diff_val], add_group_2);
                        // }
                    }
                }
            }
            forr(sum, 0, x) add(ans, dp[n][0][sum]);
            cout << ans;
        }
    }
    void export_() {
        if (x == 0) sub_3::deal_with();
        else if (x == 1) sub_4::deal_with();
        else if (n <= 12) sub_1_2::deal_with();
        else sub_5::deal_with();
        // sub_5::deal_with();
    }
}
inline void input() noexcept(true) {
    sub_::import_();
    TIME;
}
inline void output() noexcept(true) {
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