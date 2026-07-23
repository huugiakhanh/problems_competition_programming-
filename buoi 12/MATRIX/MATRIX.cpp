#include <bits/stdc++.h>// huu khanh chy

#define FOR(i, n) for(long long (i) = 0; (i) < (n); (i)++)
#define forthuan(i, l, r, k) for (long long i = (l); i <= (r); i += (k))
#define fornghich(i, r, l, k) for (long long i = (r); i >= (l); i -= (k))
#define SORT(a) sort((a).begin(), (a).end())
#define RSORT(a) sort((a).begin(), (a).end(), greater<long long>())
#define sortype(a, type) sort((a).begin(), (a).end(), type)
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
inline long long luythua(long long a, long long b) { long long res = 1; while (b) { if (b % 2 == 1) { res *= a; } a = a * a; b >>= 1; } return res; }
inline long long luythualaydu (long long a, long long b, long long mod) { long long res = 1; a = a % mod; while (b > 0) { if (b % 2 == 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
inline long long giathua(long long num) { long long res = 1; forthuan(i, 2, num, 1) res *= i; return res; }

ll tong1D(vector<ll> a, ll n) {
    ll tong = a[0];
    ll tongmax = a[0];
    for (ll i = 1; i < n; i++) {
        tong = max(a[i], tong + a[i]);
        tongmax = max(tong, tongmax);
    }
    return tongmax;
}

ll tong2D(vector<vector<ll>>& a, ll& m, ll& n) {
    ll RES = INT_MIN;
    for (ll i = 0; i < m; i++) {
        vll res(n);
        for (ll idx = i; idx < m; idx++) {
            for (ll j = 0; j < n; j++) {
                res[j] += a[idx][j];
            }
            ll tongmax1 = tong1D(res, n);
            RES = max(RES, tongmax1);
        }
    }
    return RES;
}
int main() {
    fastIO();
    if (fopen("MATRIX.INP", "r")) {
        freopen("MATRIX.INP", "r", stdin);
        freopen("MATRIX.OUT", "w", stdout);
    }

    ll m, n; cin >> m >> n;
    vvll(a, m, n);
    FOR(i, m) {
        FOR(j, n) {
            cin >> a[i][j];
        }
    }
    cout << tong2D(a, m, n);

    return 0;
}
