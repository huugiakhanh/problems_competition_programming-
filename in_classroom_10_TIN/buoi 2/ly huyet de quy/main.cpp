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


ll giaithua(ll x) {
    if (x == 1) return 1;
    ll X = giathua(x - 1);
    return X * x;
}

ll ucln2(ll a, ll b) {
    while(b != 0) {
        ll r = a % b;
        a = b; b = r;
    }
    return a;
}

ll ucln3(ll a, ll b) {
    if (b == 0) return a;
    ll mod = a % b;
    return ucln3(b, mod);
}

ll mu(ll a, ll b, ll &res) {
    if (b == 0) return res;
    res *= a;
    return mu(a, b - 1, res);
}
ll tongday(ll n, ll &res) {
    res += (n % 10);
    if (n / 10 == 0) return res;
    return tongday(n / 10, res);
}
int main() {
    fastIO();
    if (fopen("TEST.INP", "r")) {
        freopen("TEST.INP", "r", stdin);
        freopen("TEST.OUT", "w", stdout);
    }
    ll a; cin >> a; ll tong = 0;
    cout << tongday(a, tong);
    return 0;
}
