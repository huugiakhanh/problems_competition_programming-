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
#define TASK "REORDER"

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

namespace sub_all {
    str s; unordered_map<cr, int> cnt; bl ok_sort = true, have_a_b_c = false;
    void import_() {
        cin >> s; int total = 0;
        for (cr c : s) {
            cnt[c]++;
        }
        if (cnt.size() == 1) {
            ok_sort = false;
        }
        for (auto c : cnt) {
            if (c.F == 'a' || c.F == 'b' || c.F == 'c') {
                total += c.S;
            }
            // if (total > s.size()) have_a_b_c = false;
        }
        if (total == s.size()) have_a_b_c = true;
    }
    namespace sub_1 {
        str last_ans; int n; vbl vis(15, false);
        bl check(str& temp) {
            forr(i, 0, n - 2) {
                if (temp[i] == temp[i + 1]) return false;
            }
            return true;
        }
        void back_track(str cur_s, int pos) {
            if (pos >= n) {
                // cout << cur_s << '\n';
                if (check(cur_s)) last_ans = min(last_ans, cur_s);
                return;
            }
            forr(i, 0, n - 1) {
                if (vis[i] == false && s[i] != cur_s.back()) {
                    vis[i] = true; cur_s += s[i];
                    back_track(cur_s, pos + 1);
                    vis[i] = false; cur_s.pop_back();
                }
            }
        }
        void deal_with() {
            last_ans = s; str cur_ = "";
            n = s.size();
            back_track(cur_, 0);
            if (check(last_ans)) cout << last_ans <<'\n';
            else cout << -1 << '\n';
        }
    }namespace sub_2 {
        v(cr) a, b, c;
        int n; str last_ans = "";
        void process() {
            n = s.size();
            for (char k : s) {
                if (k == 'a') a.push_back(k);
                else if (k == 'b') b.pub(k);
                else if (k == 'c') c.pub(k);
            }
        }
        void deal_with() {
            process();
            priority_queue<char, vector<char>, greater<>> pq;
            if (!a.empty()) pq.push('a');
            if (!b.empty()) pq.push('b');
            if (!c.empty()) pq.push('c');

            str res = "";
            while (res.size() < s.size()) {
                char cur = pq.top(); pq.pop();
                res += cur;
                if (cur == 'a') a.erase(find(All(a), cur));
                else if (cur == 'b') b.erase(find(All(b), cur));
                else if (cur == 'c') c.erase(find(All(c), cur));
                if (!pq.empty() && pq.top() < res.back()) {
                    pq.push(res.back());
                    if (cur == 'a') a.ins(a.end(), cur);
                    else if (cur == 'b') b.ins(b.end(), cur);
                    else if (cur == 'c') c.ins(c.end(), cur);
                }
            }
            last_ans = res;
            cout << last_ans << '\n';
        }
    }

    void export_() {
        if (ok_sort == false) cout << - 1;
        else if (s.size() <= 10) {
            sub_1::deal_with();
        } else {
            sub_1::deal_with();
        }
    }
}
void input() noexcept(true) {
    sub_all::import_();
    TIME;
}
void output() noexcept(true) {
    sub_all::export_();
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