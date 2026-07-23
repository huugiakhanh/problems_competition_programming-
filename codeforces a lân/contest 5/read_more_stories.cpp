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
    struct node {
        sh type; int u;
    } query[MAXn];
    int n, q;
    void import_() {
        inall(n, q);
        forr(i, 1, q) inall(query[i].type, query[i].u);
    } namespace sub_1 {
        vit cur_ans; unordered_map<int, int> pos;
        void deal_with() {
            forr(i, 1, n) cur_ans.pub((int)i), pos[(int)i] = (int)i - 1;
            // forr(i, 0, n - 1) cout << cur_ans[i] << " " << pos[cur_ans[i]] << '\n';
            forr(i, 1, q) {
                int last_idx = pos[query[i].u], new_idx;
                if (query[i].type == 1) {
                    cout << pos[query[i].u] + 1 << '\n';
                    cur_ans.erase(cur_ans.begin() + last_idx);
                    cur_ans.ins(cur_ans.begin(), query[i].u);
                    new_idx = 0; pos[query[i].u] = new_idx;
                    forr(t, 1, n - 1) pos[cur_ans[t]] = t;
                } else {
                    cout << pos[query[i].u] + 1 << '\n';
                    cur_ans.erase(cur_ans.begin() + last_idx);
                    cur_ans.pub(query[i].u);
                    new_idx = n - 1; pos[query[i].u] = new_idx;
                    forr(t, 0, n - 2) pos[cur_ans[t]] = t;
                }
            }
        }
    } namespace sub_2 {
        int seg[12 * MAXn], id[MAXn];
        void build(int idx, int l, int r, int ql, int qr) {
            if (l == r) {
                int val = ((ql <= l && l <= qr) ? 1 : 0);
                seg[idx] = val;
                return;
            }
            int mid = l + ((r - l) >> 1);
            build(idx << 1, l, mid, ql, qr);
            build(idx << 1 | 1, mid + 1, r, ql, qr);
            seg[idx] =  seg[idx << 1] + seg[idx << 1 | 1];
        } void update(int idx, int l, int r, int pos, int val) {
            if (l == r) {
                seg[idx] = val; return;
            }
            int mid = l + ((r - l) >> 1);
            if (pos <= mid) update(idx << 1, l, mid, pos, val);
            else update(idx << 1 | 1, mid + 1, r, pos, val);
            seg[idx] = seg[idx << 1] + seg[idx << 1 | 1];
        }
        int get_pos(int idx, int l, int r, int ql, int qr) {
            if (r < ql || l > qr) return 0;
            if (ql <= l && r <= qr) return seg[idx];
            int mid = l + ((r - l) >> 1);
            return get_pos(idx << 1, l, mid, ql, qr) + get_pos(idx << 1 | 1, mid + 1, r, ql, qr);
        }
        void deal_with() {
            int limit = n + 2 * q;
            int L = q, R = q + n + 1;
            build(1, 1, limit, q + 1, q + n);
            forr(i, 1, n) id[i] = q + i;
            forr(i, 1, q) {
                int u = query[i].u, type = query[i].type, pos_u = id[u];
                cout << get_pos(1, 1, limit, 1, pos_u) << '\n';
                update(1, 1, limit, pos_u, 0);
                if (type == 1) {
                    id[u] = L;
                    update(1, 1, limit, L, 1); L--;
                } else {
                    id[u] = R;
                    update(1, 1, limit, R, 1); R++;
                }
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