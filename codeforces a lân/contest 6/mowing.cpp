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

namespace sub_ {
    struct node {
        int g, p, t;
        int x, y, dir, state; // direction;
        void import_() {
            inall(g, p, t);
            x = 0, y = 0, dir = g; state = 0;
        }
    } robot[MAXn];
    int n, w, h;
    void import_() {
        inall(n, w, h);
        forr(i, 1, n) {
            robot[i].import_();
        }
    } namespace sub_1 {
        void deal_with() {
            ll time = 0, robot_done = 0;
            while (robot_done < n) {
                forr(i, 1, n) {
                    if (robot[i].state == 0 && time >= robot[i].t) {
                        robot[i].state = 1;
                        robot[i].x = (robot[i].g == 1) ? robot[i].p : 0;
                        robot[i].y = (robot[i].g == 2) ? robot[i].p : 0;
                    }
                } forr(i, 1, n) {
                    if (robot[i].state == 1) {
                        int next_x = robot[i].x + (robot[i].dir == 2 ? 1 : 0);
                        int next_y = robot[i].y + (robot[i].dir == 1 ? 1 : 0);
                        if (next_x > w || next_y > h) {
                            robot[i].state = 2; robot_done++;
                        } else {
                            robot[i].x = next_x; robot[i].y = next_y;
                        }
                    }
                } forr(i, 1, n) {
                    if (robot[i].state != 1) continue;
                    forr(j, i + 1, n) {
                        if (robot[i].state == 1) {
                            if (robot[j].x == robot[i].x && robot[j].y == robot[i].y) {
                                swap(robot[i].dir, robot[j].dir);
                            }
                        }
                    }
                }
                time++;
            }
            forr(i, 1, n) {
                cout << robot[i].x << " " << robot[i].y << '\n';
            }
        }
    } namespace sub_2 {
        map<int, vit> group; v(pii) last_ans(MAXn);
        bl cmp_1(const int& i, const int& j) {
            int next_i = (robot[i].g == 1) ? robot[i].p : -robot[i].p;
            int next_j = (robot[j].g == 1) ? robot[j].p : -robot[j].p;
            return next_i < next_j;
        } bl cmp_2(const pii& i, const pii& j) {
            if (i.F == j.F) return i.S > j.S;
            return i.F < j.F;
        }
        void deal_with() {
            forr(i, 1, n) {
                group[robot[i].p - robot[i].t].pub(i);
            }
            for (auto [time, vec] : group) {
                vit init_vec = vec; sort(init_vec.begin(), init_vec.end(), cmp_1);
                v(pii) cur_ans;
                for (int id : vec) {
                    if (robot[id].g == 1) cur_ans.pub({robot[id].p, h});
                    else if (robot[id].g == 2) cur_ans.pub({w, robot[id].p});
                } sort(cur_ans.begin(), cur_ans.end(), cmp_2);
                forr(id, 0, init_vec.size() - 1) {
                    last_ans[init_vec[id]] = cur_ans[id];
                }
            }
            forr(i, 1, n) cout << last_ans[i].F << " " << last_ans[i].S << '\n';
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