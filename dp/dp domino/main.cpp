// #pragma once // huu khanh chy
#include <bits/stdc++.h>

// #pragma GCC optimize("Ofast", "Os")
// #pragma GCC optimize("inline",)
// #pragma GCC optimize("fast-math",)
// #pragma GCC optimize("unroll-loops")
// #pragma GCC target("fma")
// #pragma GCC target("sse,sse2")
// #pragma GCC target("sse3,ssse3")
// #pragma GCC target("sse4.1,sse4.2")
// #pragma GCC target("avx,avx2")
// #pragma GCC target("bmi,bmi2")
// #pragma GCC target("popcnt,lzcnt")

#define TASK "name"
#define FOR(i, n) for(long long (i) = 0; (i) < (n); ++(i))
#define forr(i, l, r, k) for (long long i = (l); i <= (r); i += (k))
#define rfor(i, r, l, k) for (long long i = (r); i >= (l); i -= (k))
#define SORT(a) sort((a).begin(), (a).end())
#define RSORT(a) sort((a).begin(), (a).end(), greater<long long>())
#define sortt(a, type) sort((a).begin(), (a).end(), type)
#define for_Cout(a, char) for (auto c : (a)) cout << c << char;
#define REV(s) reverse((s).begin(), (s).end())
#define Auto(c, a) for (auto c : (a))
#define mset(a, valueptr) memset(a, valueptr, sizeof a)
#define F first
#define S second
#define pb push_back
#define ins insert
#define all(x) (x).begin(), (x).end()
#define vll vector<long long>
#define vbl vector<bool>
#define vstr vector<string>
#define v(struct) vector<struct>
#define vvll(a, n, m, value) vector<vector<long long>>  a((n), vector<long long>(m, value))

using namespace std;

constexpr long long MOD1 = 1000000007LL;

typedef char cr;
typedef string str;
typedef long long ll;
typedef double db;
typedef bool bl;
typedef long double ldb;

inline void fastIO() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
inline long long ucln(long long a, long long b) { while (a != 0) { long long uc = a; a = b % a ; b = uc; } return b; }
inline long long bcnn(long long a, long long b) { long long res = (a * b) / ucln(a, b); return res; }
inline long long luythua(long long a, long long b) { long long res = 1; while (b) { if (b & 1) { res *= a; } a = a * a; b >>= 1; } return res; }
inline long long giathua(long long num) { unsigned long long res = 1; forr(i, 2, num, 1) res *= i; return res; }
inline long long luythualaydu (long long a, long long b, long long mod) { long long res = 1; a = a % mod; while (b > 0) { if (b & 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
inline long long giathualaydu (long long num, long long mod) { unsigned long long res = 1; forr(i, 2, num, 1) res = (res * i) % mod; return res; }

ll n; vll t, d;
vll a; ll d0;
ll delta = 15000;
ll inf = 1000000000000000000;

vll dp(2 * delta + 1, inf);
vll truyveti(2 * delta + 1, -1);
vll truyvettong(2 * delta + 1, -1);
vll mangtruyvet;

signed main() {
    fastIO();
    if (fopen(TASK".INP", "r")) {
        freopen(TASK".INP", "r", stdin);
        freopen(TASK".OUT", "w", stdout);
    }


    cin >> n;
    t.resize(n + 1);
    d.resize(n + 1);
    a.resize(n + 1);
    forr(i, 1, n, 1) {
        cin >> t[i] >> d[i];
        a[i] = (t[i] - d[i]);
        d0 += a[i];
    }

    dp[delta] = 0;

    forr(i, 1, n, 1) {
        ll num = a[i];
        if (num >= 0) {
            for (ll s = 2 * delta - num; s >= 0; s--) {
                if (dp[s] < inf) {
                    ll tongmoi = s + num;
                    if (dp[tongmoi] > dp[s] + 1) {
                        dp[tongmoi] = dp[s] + 1;
                        truyveti[tongmoi] = i;
                        truyvettong[tongmoi] = s;
                    }
                }
            }
        } else {
            for (ll s = -1 * num; s <= 2 * delta; s++) {
                if (dp[s] < inf) {
                    ll tongmoi = s + num;
                    if (dp[tongmoi] > dp[s] + 1) {
                        dp[tongmoi] = dp[s] + 1;
                        truyveti[tongmoi] = i;
                        truyvettong[tongmoi] = s;
                    }
                }
            }
        }
    }

    ll res = llabs(d0);
    ll restongao = delta;
    ll sobuocxoay = 0;

    forr(s, 0, 2 * delta, 1) {
        if (dp[s] == inf) continue;
        ll tongthat = s - delta;
        ll tongmoithat = d0 - 2 * tongthat;
        tongmoithat = llabs(tongmoithat);
        if (tongmoithat < res || (tongmoithat == res && dp[s] < sobuocxoay)) {
            res = tongmoithat;
            sobuocxoay = dp[s];
            restongao = s;
        }
    }

    cout << res << '\n';

    if (sobuocxoay == 0) {
        cout << 0;
        return 0;
    }

    cout << sobuocxoay << '\n';
    ll tmp = restongao;
    while (tmp != delta) {
        mangtruyvet.pb(truyveti[tmp]);
        tmp = truyvettong[tmp];
    }
    REV(mangtruyvet);
    for_Cout(mangtruyvet, '\n');
    return 0;
}

// __attribute__((constructor)) void auto00() { fastIO(); }

// __attribute__((constructor))
// void name() {
//     // ham
// }

// #pragma pack(push, 1)
// struct ten { bien; bien };
// #pragma pack(pop)


