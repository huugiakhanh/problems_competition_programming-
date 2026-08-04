#include <bits/stdc++.h>// huu khanh chy

#define FOR(i, n) for(long long (i) = 0; (i) < (n); (i)++)
#define forr(i, l, r, k) for (long long i = (l); i <= (r); i += (k))
#define rfor(i, r, l, k) for (long long i = (r); i >= (l); i -= (k))
#define SORT(a) sort((a).begin(), (a).end())
#define RSORT(a) sort((a).begin(), (a).end(), greater<long long>())
#define sortt(a, type) sort((a).begin(), (a).end(), type)
#define for_Cout(a, char) for (auto c : (a)) cout << c << char;
#define Auto(c, a) for (auto c : (a))
#define REV(s) reverse((s).begin(), (s).end())
#define F first
#define S second
#define pb push_back
#define ins insert
#define all(x) (x).begin(), (x).end()
#define vll vector<long long>
#define vstr vector<string>
#define v(struct) vector<struct>
#define vvll(a, n, m) vector<vector<long long>>  a((n), vector<long long>(m))
#define int long long

#pragma GCC optimize ("O3")
#pragma GCC optimize("Ofast")

using namespace std;

constexpr long long MOD1 = 1000000007LL;
constexpr long long MOD2 = 1000005LL;

typedef char cr;
typedef string str;
typedef long long ll;
typedef double db;
typedef bool bl;
typedef long double lb;

inline void fastIO() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
inline long long ucln(long long a, long long b) { while (a != 0) { long long uc = a; a = b % a ; b = uc; } return b; }
inline long long bcnn(long long a, long long b) { long long res = (a * b) / ucln(a, b); return res; }
inline long long luythua(long long a, long long b) { long long res = 1; while (b) { if (b & 1) { res *= a; } a = a * a; b >>= 1; } return res; }
inline long long luythualaydu (long long a, long long b, long long mod) { long long res = 1; a = a % mod; while (b > 0) { if (b & 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
inline long long giathua(long long num) { long long res = 1; forr(i, 2, num, 1) res *= i; return res; }

str s, hh, mm;
int res = 0, res2 = 0;
void xuli() {
    forr(i, 0, 1, 1) hh.pb(s[i]);
    forr(i, 3, 4, 1) mm.pb(s[i]);
}
void sol1() {
    ll h = stoll(hh);
    if (h <= 20) res = (23 - h) + (23 - h) / 10 + 2;
    else res = 23 - h + 2;
    // cout << res << '\n';
}
void sol2() {
    ll m = stoll(mm);
    ll h = stoll(hh);
    res2 += (60 - m) + (60 - m) / 10;
    res2 += (24 - h) + 66; // cout << res2 << '\n';
}
signed main() {
    fastIO();
    if (fopen("TEST.INP", "r")) {
        freopen("TEST.INP", "r", stdin);
        freopen("TEST.OUT", "w", stdout);
    }

    cin >> s; if (s.size() == 4) s = '0' + s;
    xuli();
    if (hh == "00" && mm == "00") {
        cout << 0; return 0;
    } else {
        sol1(); sol2(); cout << res + res2;
    }

    return 0;
}
