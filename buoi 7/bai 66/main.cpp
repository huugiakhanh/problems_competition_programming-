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

// ll n, k;
// ll a[1005];
// ll tinhtoan(ll giatri) {
//     ll cnt = 0;
//     FOR(i, k) {
//         if (cnt == n) break;
//         if (a[i] >= giatri) cnt++;
//     }
//     return giatri * cnt;
// }
//
// ll timkiem() {
//     ll l = 1;
//     ll r = *max_element(a, a + k);
//     ll res = 0;
//     while (l <= r) {
//         ll mid = (l + r) / 2;
//         if (tinhtoan(mid) > res) {
//             res = mid; l = mid + 1;
//         } else {
//             r = mid - 1;
//         }
//     }
//     return res;
// }

ll tinhtoan(ll giatri, vll a, ll n) {
    ll cnt = 0;
    FOR(i, a.size()) {
        if (cnt == n) break;
        if (a[i] >= giatri) cnt++;
    }
    return giatri * cnt;
}
signed main() {
    fastIO();
    if (fopen("TEST.INP", "r")) {
        freopen("TEST.INP", "r", stdin);
        freopen("TEST.OUT", "w", stdout);
    }

    ll n, k; cin >> n >> k;
    vll a(k); FOR(i, k) cin >> a[i];
    ll res = LLONG_MIN;
    FOR(i, k) {
        res = max(res, tinhtoan(a[i], a, n));
    }
    cout << res;
    return 0;
}
